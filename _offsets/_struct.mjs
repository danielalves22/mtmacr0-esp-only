// Uso: node _struct.mjs <NomeStruct> [filtroRegex] [maxLinhas]
// Acha TODAS as ocorrencias de `struct <Nome> :` no SDK_classes.hpp e
// imprime cada bloco completo (offset + tipo + campo), numerado com o
// offset absoluto do campo. Com filtro, so' imprime linhas que casem.
import { readFileSync } from 'node:fs';
const [name, filt, maxArg] = process.argv.slice(2);
const reF = filt ? new RegExp(filt, 'i') : null;
const max = maxArg ? parseInt(maxArg, 10) : 6;
const src = readFileSync('_offsets/sdk2610_1_2_7/SDK_classes.hpp', 'utf8');
const lines = src.split(/\r?\n/);
// todas as declaracoes `struct Nome : ...` (nao `struct Nome;`)
const declRe = new RegExp(`^struct ${name}\\s*:\\s*(\\w+)`);
let shown = 0;
for (let i = 0; i < lines.length; i++) {
    const m = lines[i].match(declRe);
    if (!m) continue;
    // acha o inicio do corpo
    let j = i;
    while (j < lines.length && !lines[j].includes('{')) j++;
    let depth = 0, end = -1;
    for (let k = j; k < Math.min(lines.length, j + 4000); k++) {
        for (const ch of lines[k]) {
            if (ch === '{') depth++;
            else if (ch === '}') { depth--; if (depth === 0) { end = k; break; } }
        }
        if (end !== -1) break;
    }
    console.log(`\n===== ${name} : ${m[1]}  (linhas ${i + 1}..${end + 1}) =====`);
    const reField = /^\s*([\w:<>,\s]*?)\s+([*\w]+)\s*;\s*\/\/\s*(0x[0-9A-Fa-f]+)\(/;
    for (let k = i + 1; k < end; k++) {
        const fm = lines[k].match(reField);
        if (!fm) continue;
        const texto = `${fm[3]}  ${fm[1].replace(/\s+/g, ' ').trim()} ${fm[2]}`;
        if (!reF || reF.test(texto)) {
            console.log(texto.slice(0, 300));
            if (++shown > (maxArg ? max * 50 : 0)) {}
        }
    }
    if (++shown >= max) break;
}
