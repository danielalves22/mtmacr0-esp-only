// Localiza o struct UObject no dump (busca recursiva em Files\ e hpp topos).
import fs from 'fs';
import path from 'path';
const root = process.argv[2] || '.';
function rec(d) {
  for (const e of fs.readdirSync(d, { withFileTypes: true })) {
    const p = path.join(d, e.name);
    if (e.isDirectory()) rec(p);
    else if (/\.(h|hpp)$/.test(e.name)) {
      let s; try { s = fs.readFileSync(p, 'utf8'); } catch { continue; }
      const re = /^struct UObject\s*:/m;
      if (!re.test(s)) continue;
      console.log('>> ' + p);
      const l = s.split(/\r?\n/);
      for (let i = 0; i < l.length; i++) {
        if (/^struct UObject\s*:/.test(l[i].trim())) {
          console.log(l.slice(i, i + 50).map(x => x.trim().slice(0, 160)).join('\n'));
          break;
        }
      }
    }
  }
}
rec(root);
