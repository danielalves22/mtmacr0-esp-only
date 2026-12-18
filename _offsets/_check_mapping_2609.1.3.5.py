#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Conferencia da atualizacao: cada simbolo da lista 2609.1.3.5 existe no
Globals.h com o valor certo?

Por que nao basta rodar o offset_audit.py: o audit casa nomes por
normalizacao/hint/fuzzy. Aqui a correspondencia e' EXPLICITA (a que eu usei na
mao), entao o que faltar aparece como "nao aplicado" em vez de virar um
falso-positivo de fuzzy. Rode os dois.

Uso: python _offsets/_check_mapping_2609.1.3.5.py
"""

import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LISTA = os.path.join(ROOT, '_offsets', 'build_2609.1.3.5.txt')
GLOBALS = os.path.join(ROOT, 'PubgExt', 'Globals.h')

# lista(2609.1.3.5) -> campo no Globals.h.  None = NAO aplicado de proposito.
MAP = {
    'XenuineDecrypt': 'XenuineDecrypt',
    'UWorld': 'UWorld',
    'GNames': 'GNames',
    'GNamesPtr': 'GNames_offset',
    'ChunkSize': 'ElementsPerChunk',
    'GObjects': 'GObjects',                       # subiu da secao final (veio na lista)
    'CurrentLevel': 'CurrentLevel',
    'Actors': 'Actors',
    'ActorsForGC': 'ActorsForGC',                 # subiu da secao final (veio na lista)
    'GameInstance': 'GameInstance',
    'GameState': 'GameState',
    'LocalPlayer': 'LocalPlayers',
    'PlayerController': 'PlayerController',
    'AcknowledgedPawn': 'AcknowledgedPawn',
    'PlayerCameraManager': 'PlayerCameraManager',

    'ObjID': 'ObjectID',
    # decrypt do indice de nome — nomes do campo = o que ele FAZ (ver Globals.h)
    'DecryptNameIndexRor': 'NameIndexRor',            # 0x1 -> nao usado na forma
    'DecryptNameIndexXorKey1': 'NameIndexXor1',       # XOR inicial
    'DecryptNameIndexXorKey2': 'NameIndexXor2',       # XOR final
    'DecryptNameIndexXorKey3': 'NameIndexMaskRight',  # mask do termo da direita
    'DecryptNameIndexRval': 'NameIndexRotr',          # 0x1D = rotacao
    'DecryptNameIndexSval': 'NameIndexShr',           # 0xD  = shift direita
    'DecryptNameIndexDval': 'NameIndexShl',           # 0x13 = shift esquerda

    'ViewTarget': 'ViewTarget',
    'CameraCacheLocation': 'CameraCacheLocation',
    'CameraCacheRotation': 'CameraCacheRotation',
    'CameraCacheFOV': 'CameraCacheFOV',

    'LastTeamNum': 'LastTeamNum',
    'TeamNumber': 'TeamNumber',

    'MyHUD': 'MyHUD',
    'BlockInputWidgetList': 'BlockInputWidgetList',
    'bShowMouseCursor': 'bShowMouseCursor',
    'ComponentLocation': 'ComponentLocation',
    'ComponentToWorld': 'ComponentToWorld',
    'CharacterState': 'CharacterState',
    'CharacterName': 'CharacterName',
    'CharacterMovement': 'CharacterMovement',
    'WorldToMap': 'WorldToMap',                   # veio na lista
    'LayoutData': 'LayoutData',
    'Offsets': 'Offset',
    'Alignment': 'Alignment',
    'Visibility': 'Visibility',
    'SelectMinimapSizeIndex': 'SelectMinimapSizeIndex',
    'Slot': 'Slot',
    'WidgetStateMap': 'WidgetStateMap',

    'FeatureRepObject': 'FeatureRepObject',        # veio na lista
    'SafetyZonePosition': 'SafetyZonePosition',
    'SafetyZoneRadius': 'SafetyZoneRadius',
    'BlueZoneRadius': 'BlueZoneRadius',
    'BlueZonePosition': 'BlueZonePosition',
    'NumAliveTeams': 'NumAliveTeams',

    'HeaFlag': 'HeaFlag',
    'Health1': 'Health1',
    'Health2': 'Health2',
    'Health3': 'Health3',
    'Health4': 'Health4',
    'Health5': 'Health5',
    'Health6': 'Health6',
    **{f'Health_keys{i}': f'HealthXorKey{i}' for i in range(16)},
    'GroggyHealth': 'GroggyHealth',
    'BlueBlockerGaugeTotalMax': 'BlueBlockerGaugeTotalMax',

    'PlayerArray': 'PlayerArray',
    'AccountId': 'AccountId',
    'PlayerName': 'PlayerName',
    'PlayerStatusType': 'PlayerStatusType',
    'SquadMemberIndex': 'SquadMemberIndex',
    'PlayerState': 'PlayerState',
    'PlayerStatistics': 'PlayerStatistics',
    'DamageDealtOnEnemy': 'DamageDealtOnEnemy',
    'SpectatedCount': 'SpectatedCount',
    'ping': 'Ping',                              # veio na lista
    'MatchId': 'MatchId',                        # veio na lista
    'CapsuleComponent': 'CapsuleComponent',
    'CustomTimeDilation': 'CustomTimeDilation',

    'PartnerLevel': 'PartnerLevel',
    'SurvivalTier': 'SurvivalTier',
    'SurvivalLevel': 'SurvivalLevel',
    'PubgIdData': 'PubgIdData',
    'CharacterClanInfo': 'CharacterClanInfo',

    'EquippedWeapons': 'EquippedWeapons',
    'WeaponProcessor': 'WeaponProcessor',
    'CurrentWeaponIndex': 'CurrentWeaponIndex',
    'WeaponTrajectoryData': 'WeaponTrajectoryData',
    'TrajectoryGravityZ': 'TrajectoryGravityZ',
    'FiringAttachPoint': 'FiringAttachPoint',
    'ScopingAttachPoint': 'ScopingAttachPoint',
    'ScopingSpringArm': 'ScopingSpringArm',
    'TrajectoryConfig': 'TrajectoryConfig',
    'BallisticCurve': 'BallisticCurve',
    'BulletTable': None,                          # NAO aplicado (sem campo equivalente)
    'FloatCurves': 'FloatCurves',
    'Mesh3P': 'Mesh3P',
    'Keys': 'Keys',
    'AttachedStaticComponentMap': 'AttachedStaticComponentMap',
    'WeaponConfig_WeaponClass': 'WeaponConfig_WeaponClass',
    'ElapsedCookingTime': 'ElapsedCookingTime',

    'PlayerInput': 'PlayerInput',
    'InputAxisProperties': 'InputAxisProperties',
    'LastUpdateVelocity': 'LastUpdateVelocity',
    'Mesh': 'Mesh',
    'RootComponent': 'RootComponent',
    'StaticMesh': 'StaticMesh',
    'Eyes': 'Eyes',
    'bAlwaysCreatePhysicsState': 'bAlwaysCreatePhysicsState',

    'VehicleMovement': 'VehicleMovement',
    'VehicleRiderComponent': 'VehicleRiderComponent',
    'ReplicatedMovement': 'ReplicatedMovement',
    'LastVehiclePawn': 'LastVehiclePawn',
    'SeatIndex': 'SeatIndex',
    'Wheels': 'Wheels',
    'WheelLocation': 'WheelLocation',
    'DampingRate': 'DampingRate',
    'ShapeRadius': 'ShapeRadius',

    'DroppedItemGroup': 'DroppedItemGroup',
    'ItemPackageItems': 'ItemPackageItems',
    'DroppedItemGroupUItem': 'DroppedItemGroupUItem',
    'AttachedItems': 'AttachedItems',
    'WeaponAttachmentData': 'WeaponAttachmentData',
    'ItemTable': 'ItemTable',
    'ItemID': 'ItemID',
    'DroppedItem': 'DroppedItem',

    'AnimScriptInstance': 'AnimScriptInstance',
    'PreEvalPawnState': 'PreEvalPawnState',

    'bIsInVehicle_CP': 'bIsInVehicle_CP',
    'bIsFlying_CP': 'bIsFlying_CP',
    'bIsParachuting_CP': 'bIsParachuting_CP',
    'bIsFreefalling_CP': 'bIsFreefalling_CP',
    'bEmergencyPickup_Flying_CP': 'bEmergencyPickup_Flying_CP',
    'bIsVaulting_CP': 'bIsVaulting_CP',
    'bIsReviving_CP': 'bIsReviving_CP',
    'bIsSwimming_CP': 'bIsSwimming_CP',
    'bIsSelfHemostasis_CP': 'bIsSelfHemostasis_CP',
    'bIsActiveRagdoll_CP': 'bIsActiveRagdoll_CP',

    'VTable': 'VTable',
    'bIsDBNO_CP': 'bIsDBNO_CP',
    'bIsDBNO0': 'bIsDBNO0',
    'bIsDBNO1': 'bIsDBNO1',
    'bIsDBNO2': 'bIsDBNO2',
    'bIsAiming_CP': 'bIsAiming_CP',
    'bIsScoping_CP': 'bIsScoping_CP',
    'bIsTppAiming': 'bIsTppAiming',

    'bIsPreparingThrow_CP': 'bIsPreparingThrow_CP',
    'bIsThrowing_CP': 'bIsThrowing_CP',
    'bIsBurning_CP': 'bIsBurning_CP',
    'bIsFlashed_CP': 'bIsFlashed_CP',
    'bIsStunned_CP': 'bIsStunned_CP',
    'bIsTasered_CP': 'bIsTasered_CP',

    'bIsReloading_CP': 'bIsReloading_CP',
    'RecoilADSRotation_CP': 'RecoilADSRotation_CP',
    'ControlRotation_CP': 'ControlRotation_CP',
    'LeanLeftAlpha_CP': 'LeanLeftAlpha_CP',
    'LeanRightAlpha_CP': 'LeanRightAlpha_CP',
    'CurrentAmmoData': 'CurrentAmmoData',

    'StaticSockets': 'StaticSockets',
    'StaticSocketName': 'StaticSocketName',
    'StaticRelativeScale': 'StaticRelativeScale',
    'StaticRelativeLocation': 'StaticRelativeLocation',
    'StaticRelativeRotation': 'StaticRelativeRotation',

    'InputYawScale': 'InputYawScale',
    'AimOffsets': 'AimOffsets',
    'AntiCheatCharacterSyncManager': 'AntiCheatCharacterSyncManager',

    'TimeSeconds': 'TimeSeconds',
    'TimeTillExplosion': 'TimeTillExplosion',
    'ExplodeState': 'ExplodeState',
    'TrainingMapGrid': 'TrainingMapGrid',
    'RecentlyRendered': 'RecentlyRendered',
    'MortarRotation': 'MortarRotation',
    'MortarEntity': 'MortarEntity',

    'MapGrid_Map': 'MapGrid_Map',
    'Gender': 'Gender',

    'MouseX': 'MouseX',
    'MouseY': 'MouseY',

    'SPOOFCALL': 'SPOOFCALL',
    'LineTraceSingle': 'LineTraceSingle',
    'HOOK': 'HOOK',
    'HOOK_TWO': 'HOOK_TWO',

    'InventoryFacade': 'InventoryFacade',
    'Inventory': 'Inventory',
    'InventoryItems': 'InventoryItems',
    'InventoryItemCount': 'InventoryItemCount',
    'InventoryItemTagItemCount': 'InventoryItemTagItemCount',
    'Equipment': 'Equipment',
    'ItemsArray': 'EquipmentItems',
    'Durability': 'Durability',
    'Durabilitymax': 'Durabilitymax',              # veio na lista

    'VehicleCommonComponent': 'VehicleCommonComponent',
    'FloatingVehicleCommonComponent': 'FloatingComponent',
    'VehicleFuel': 'VehicleFuel',
    'VehicleFuelMax': 'VehicleFuelMax',
    'VehicleHealth': 'VehicleHealth',
    'VehicleHealthMax': 'VehicleHealthMax',

    'PhysicsScene': 'PhysicsScene',
    'mPhysXScene': 'mPhysXScene',
    'rigid_dynamics': 'rigid_dynamics',
    'PhysxSDK': None,                              # NAO aplicado de proposito (.pdata)
    'Unreal_Engine': 'Unreal_Engine',

    'CurrentMinimapViewScale1D': 'CurrentMinimapViewScale1D',
    'LastMinimapPos': 'LastMinimapPos',
    'Minimap': 'Minimap',
    'GlobalAnimRateScale': 'GlobalAnimRateScale',
    'LastDamage': 'LastDamage',
    'RecoilValueVector': 'RecoilValueVector',
    'VerticalRecovery': 'VerticalRecovery',

    'FirstPersonCamera': 'FirstPersonCamera',
    'SubInstances': 'SubInstances',
    'SubAnim_CachedParentInstance': 'SubAnim_CachedParentInstance',
    'SubAnim_CharacterReference': 'SubAnim_CharacterReference',
    'IK_RecoilADSRotation': 'IK_RecoilADSRotation',
}


def parse_constexpr(path):
    out = {}
    text = open(path, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'constexpr\s+uint(?:32|64)_t\s+(\w+)\s*=\s*'
                         r'(0x[0-9A-Fa-f]+|\d+)\s*;', text):
        v = m.group(2)
        out[m.group(1)] = int(v, 16) if v.lower().startswith('0x') else int(v)
    return out


def parse_globals(path):
    out = {}
    text = open(path, encoding='utf-8', errors='replace').read()
    m = re.search(r'struct\s+OFFSET\s*\{(.*?)\}\s*inline\s+SDK\s*;', text, re.S)
    body = m.group(1) if m else text
    body = re.sub(r'//[^\n]*', '', body)
    for mm in re.finditer(r'uint(?:32|64)_t\s+(\w+)\s*=\s*'
                          r'(0x[0-9A-Fa-f]+|\d+)\s*;', body):
        v = mm.group(2)
        out[mm.group(1)] = int(v, 16) if v.lower().startswith('0x') else int(v)
    return out


lista = parse_constexpr(LISTA)
glob = parse_globals(GLOBALS)

missing_in_map = [k for k in lista if k not in MAP]
ok, wrong, absent, skipped = [], [], [], []
for name in sorted(lista):
    field = MAP.get(name, '<<FALTA NO MAPA>>')
    if name not in MAP:
        continue
    if field is None:
        skipped.append((name, lista[name]))
        continue
    if field not in glob:
        absent.append((name, field))
        continue
    if glob[field] == lista[name]:
        ok.append((name, field, lista[name]))
    else:
        wrong.append((name, field, lista[name], glob[field]))

print('=' * 84)
print('CONFERENCIA EXPLICITA â€” lista 2609.1.3.5  x  PubgExt\\Globals.h')
print('=' * 84)
print(f'  simbolos na lista  : {len(lista)}')
print(f'  no mapa de nomes   : {len(MAP)}')
print(f'  conferidos iguais  : {len(ok)}')
print(f'  valores divergentes: {len(wrong)}')
print(f'  campo ausente      : {len(absent)}')
print(f'  nao aplicados      : {len(skipped)}')

if missing_in_map:
    print('\n-- SEM MAPA (o script nao decidiu onde colocar) ' + '-' * 34)
    for k in missing_in_map:
        print(f'  0x{lista[k]:<12X} {k}')
    sys.exit(2)

if wrong:
    print('\n-- DIVERGENTES ' + '-' * 68)
    for n, f, dv, gv in wrong:
        print(f'  {n:<30} -> {f:<26} lista=0x{dv:<10X} globals=0x{gv:<10X}')
    sys.exit(2)

if absent:
    print('\n-- CAMPO AUSENTE NO Globals.h ' + '-' * 54)
    for n, f in absent:
        print(f'  {n:<30} -> {f}')
    sys.exit(2)

if skipped:
    print('\n-- NAO APLICADOS DE PROPOSITO ' + '-' * 56)
    for n, v in skipped:
        print(f'  0x{v:<12X} {n}')
    print('  (PhysxSDK = .pdata; BulletTable = sem campo equivalente)')

# ---------------------------------------------------------------------------
# VALORES REPETIDOS NA LISTA DA BUILD
# Conceitos diferentes com o MESMO numero. Alguns sao legitimos (structs
# diferentes), outros sao sinal de copiar/colar. Aqui so' RELATA.
# ---------------------------------------------------------------------------
by_value = {}
for name, val in lista.items():
    by_value.setdefault(val, []).append(name)
dups = {v: ns for v, ns in by_value.items() if len(ns) > 1}

print('\n-- VALORES REPETIDOS NA LISTA DA BUILD ' + '-' * 44)
for v, ns in sorted(dups.items()):
    print(f'  0x{v:<10X} {len(ns)}x  {", ".join(sorted(ns))}')
print(f'  ({len(dups)} valor(es) com mais de um nome)')

print('\n  [ok] todos os simbolos mapeados bateram')

