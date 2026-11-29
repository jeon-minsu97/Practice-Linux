# EX03-06 공유 라이브러리

같은 소스로 공유 라이브러리(libmycal.so)를 만들고, 실행 시 동적 링커가 찾도록 설정합니다.

```bash
cd lib
aarch64-linux-gnu-gcc -c -fPIC plus.c minus.c
aarch64-linux-gnu-gcc -shared -Wl,-soname,libmycal.so.1 -o libmycal.so.1.2 plus.o minus.o
ln -s libmycal.so.1.2 libmycal.so.1
ln -s libmycal.so.1.2 libmycal.so
cd ..
aarch64-linux-gnu-gcc -o mycalDynamic main.c -Llib -lmycal
./mycalDynamic        # libmycal.so.1: cannot open shared object file
```

동적 링커가 soname 파일을 찾게 하는 방법

| 방법 | 명령 |
|---|---|
| 1. LD_LIBRARY_PATH | `export LD_LIBRARY_PATH=$LD_LIBRARY_PATH:/home/willtek/work/lib` |
| 2. 기본 폴더에 복사 | `sudo cp -a lib/libmycal* /lib` |
| 3. ld.so.conf + ldconfig | `/etc/ld.so.conf`에 폴더 추가 후 `sudo ldconfig` |
