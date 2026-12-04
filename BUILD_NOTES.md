# Notas de compilacion (VS Rewrite sobre PSXFunkin t0.12)

Este repo es PSXFunkin t0.12 con el parche VS Rewrite ya aplicado (ver `rewrite.patch` en el zip de parche).
Se quitaron los archivos `iso/music/*.xa` (pesan ~480 MB) para poder subirlo a GitHub.

## Lo que falta para armar el ISO
1. `mips/psyq/include` y `mips/psyq/lib` (PsyQ convertido, ver README.md).
2. `iso/music/*.xa` originales del juego (menu, week1a ... week7b, kapia/kapib, clwna/clwnb).
   Se pueden extraer de `fridaynightfunkin.iso` (imagen de 2352 bytes por sector) si no estan a mano.
3. `iso/music/rewra.xa` se genera desde `rewrite_audio_src/`:

       gcc -O2 -o xaenc tools_rewrite/xaenc.c
       for n in thriller-gen trinity; do for t in Inst Voices; do
         ffmpeg -i rewrite_audio_src/${n}_$t.ogg -ar 37800 -ac 2 -f s16le ${n}_$t.raw; done; done
       ./xaenc iso/music/rewra.xa thriller-gen_Inst.raw thriller-gen_Voices.raw trinity_Inst.raw trinity_Voices.raw

4. Compilador MIPS (`gcc-mipsel-linux-gnu`), cmake y mkpsxiso; ver `build_ps1.sh`.
