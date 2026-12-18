

================================================================================
AUDITORIA COMPLETA - 2610.1.2.7 (dump SDK oficial do build) — 2026-10-28
Fonte: sdk2610_1_2_7\SDK_classes.hpp + NamesDump + log em jogo (logs.txt)
================================================================================

## CAMPO A CAMPO (valores de Globals.h atuais vs dump)

CONFIRMADOS NO DUMP (espelham exatamente o codigo):
  UWorld.CurrentLevel 0x828           APlayerController.Player 0x490 (TEncryptedObjectPtr)
  AcknowledgedPawn 0x4A8              PlayerCameraManager 0x4D0 (POV abs 0x9C0/0x9CC/0x9DC)
  MyHUD 0x4C8                         AActor.RootComponent 0x320 (TEncryptedObjectPtr)
  UPrimitiveComponent.bAlwaysCreatePhysicsState 0x488
  ACharacter.Mesh 0x788 (ponteiro PLANO — o codigo le sem decrypt: correto)
  ATslCharacterBase.WeaponProcessor 0x970
  ATslPlayerStateBase: PlayerStatistics 0x4C8 / TeamNumber 0x55C / DamageDealtOnEnemy 0x718
  ATslCharacter: LastTeamNum 0x1148 / SpectatedCount 0x11B4 / CharacterName 0x1E60
  AMutableCharacter.Gender 0xB38      USkeletalMeshComponent.AnimScriptInstance 0xE20
  WeaponProcessor.EquippedWeapons 0x200 (TArray<ATslWeapon*>)

OCULTOS EM PAD (nao verificaveis por reflexao — manter, validar em jogo):
  UWorld.GameState 0x3E0 | UWorld.GameInstance 0x860 | ULevel.Actors 0x210
  UGameInstance.LocalPlayers 0x30 | ULocalPlayer.PlayerController 0x30
  ATslGameStateBase.PlayerArray 0x410 + campos zona/tempo (bloco 0x1A70..0x1AF5 pad)
  ATslPlayerStateBase.PlayerName 0x460 | WeaponProcessor.CurrentWeaponIndex 0x309
  ATslWeapon: WeaponClassByte 0x521 / VerticalRecovery 0x1140 / RecoilValueVector 0x11F8
  USkeletalMeshComponent array de ossos 0xAD8

DIVERGENCIAS NOTADAS (decisao tomada):
  USceneComponent.RelativeLocation: dump 0x25C vs codigo ComponentLocation 0x230
    -> MANTER 0x230: medida em jogo produziu posicao validada (Buggy_A coerente).
  GroggyHealth: lista do amigo 0x1934 vs codigo 0x1850
    -> 0x1934 e' BlueBlockerGaugeTotalMax; MANTER 0x1850 ate' validar em jogo.

## DIAGNOSTICO DEFINITIVO DO "Actors=0" (log em jogo, 2610.1.2.7)

1. UWorld decifra OK; mapa carrega; InMatch=1; PCM valido durante a partida.
2. PONTOS DO NIVEL SAO PLAIN (First Actor Raw == Decrypted).
3. Nomes de PERSONAGEM estao HASHED na tabela GNames da build: '*bd01e77d6b'
   (28680 nomes assim no dump estatico). 'Buggy_A', 'DroppedItem' seguem legiveis.
   -> IsPlayer por nome exato NUNCA casa com pawn. E' O bug central do ESP.
   Corroborado por [SPEC]: pawnAddr lido e PS com padding 0xFFFFF8CFFE....
4. [GS] UWorld+0x3E0 lido BRUTO = 0x16CFFFFF8CFEBBE7 -> ponteiro CIFRADO;
   o gate IsCanonicalPtr sobre o bruto matava a cadeia antes do decrypt.
   (Prova de que o layout UWorld novo tem ponteiros cifrados — a build antiga
   era plain; a atual nao.)
5. [RC] rawRoot=0x247FFFFF8CFEC0E3 -> decRoot ok; Mesh=0x0 -> actor lido nao e'
   character (veiculo) — o pipeline de leitura funciona, a classificacao falha.

## CORRECOES APLICADAS NESTA SESSAO (codigo compilando, Build OK)

a) ReadGameState: aceita raw cifrado (gate so' sobre zerado + canonical apos
   decrypt). Comenta o padrao. [GS] deve parar de dar 'raw GameState invalido'.
b) ElementsPerChunk 0x4010 -> 0x4040 (ambos amigos concordam; nomes estavam
   errados/salvos no nome errado do ator anterior).
c) IsPlayer: + substring 'UltAI' (AUltAICharacter) e 'ABRBaseAI'.
d) CLSPROBE (diagnostico em campo): probe de ClassPrivate em 0x08/0x18/0x20
   para todo ator sem match por nome, memoizado (ator->classe, classe->nome),
   loga 1x por classe '[CLSPROBE] off=... nome=...' (teto 64).
   - se o nome de CLASSE vier legivel: deteccao de player restaurada via
     IsPlayer(clsName), e o objName do entity vira a classe (ossos + UI).
   - se a classe TAMBEM vier hashed: discriminacao por campo numerico
     (LastTeamNum 0x1148 != 0 / bIsABot 0x468) — proxima rodada.
e) Default.json (Survivor): DebugLogs=true -> linhas [CENSO] mostram o censo
   de nomes reais por classe na proxima execucao.

## PENDENTE (nao tocado por nao ter fonte certa ainda)
- WorldOrigin 0x38 -> BigMapWorldOriginLocation 0x240 (mapa-tatico).
- bIsABot 0x468 / bIsCrouched (dump: ACharacter.bIsCrouched 0x62C vs codigo 0x508).
- XenuineDecrypt: confirmar o shellcode da nova build no binario atual
  (hoje Tmpadd=0x7FF48050552A — base do modulo mudou entre sessoes? verificar).
