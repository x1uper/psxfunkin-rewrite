#!/usr/bin/env bash
# Compila PSXFunkin (con el parche VS Rewrite) y arma el ISO. Requiere acceso a internet.
set -e
cd "$(dirname "$0")"
sudo apt-get update
sudo apt-get install -y gcc-mipsel-linux-gnu binutils-mipsel-linux-gnu make cmake g++ git p7zip-full
# 1) PsyQ convertido: pon aqui el .7z/carpeta que indica el README de nolibgs_hello_worlds
#    Debe quedar como mips/psyq/include y mips/psyq/lib
[ -d mips/psyq/lib ] || { echo "Falta mips/psyq (ver README.md)"; exit 1; }
# 2) Compilar el juego
make -j"$(nproc)"
# 3) mkpsxiso (compilado desde fuente, como pide el README)
[ -x mkpsxiso/build/mkpsxiso ] || { git clone --recursive https://github.com/Lameguy64/mkpsxiso; (cd mkpsxiso && cmake -S . -B build && cmake --build build -j"$(nproc)"); }
# 4) Sin licencia: quitar la linea del xml
sed -i '/licensea.dat/d' funkin.xml
./mkpsxiso/build/mkpsxiso -y funkin.xml
ls -la funkin.bin funkin.cue 2>/dev/null || ls -la *.bin *.iso 2>/dev/null
