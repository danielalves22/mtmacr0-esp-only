// Uso: node _dumpq.mjs <arquivo> <regex> [maxLinhas] [ctx]
// Imprime as primeiras <maxLinhas> LINHAS que casam o regex, com <ctx>
// linhas de contexto. Feito para os arquivos grandes do dump do SDK
// (a ferramenta de busca tem teto de tamanho).
import { readFileSync } from 'node:fs';
const [file, pat, maxArg, ctxArg] = process.argv.slice(2);
const re = new RegExp(pat, 'm');
const ctx = ctxArg ? parseInt(ctxArg, 10) : 0;
const lines = readFileSync(file, 'utf8').split(/\r?\n/);
const max = maxArg ? parseInt(maxArg, 10) : 50;
const hits = [];
for (let i = 0; i < lines.length && hits.length < max; i++) {
    if (re.test(lines[i])) hits.push(i);
}
for (const i of hits) {
    const lo = Math.max(0, i - ctx), hi = Math.min(lines.length - 1, i + ctx);
    for (let j = lo; j <= hi; j++)
        console.log((j + 1) + (j === i ? ' >>> ' : '     ') + lines[j].slice(0, 400));
    console.log('---');
}
console.log('total matches(linhas):', hits.length);
