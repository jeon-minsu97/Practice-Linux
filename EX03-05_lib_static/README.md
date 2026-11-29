# EX03-05 정적 라이브러리

plus, minus 함수를 정적 라이브러리(libmycal.a)로 만들고 main.c와 링크합니다.

```bash
cd lib
aarch64-linux-gnu-gcc -c plus.c minus.c
aarch64-linux-gnu-ar crv libmycal.a plus.o minus.o
aarch64-linux-gnu-nm libmycal.a
cd ..
aarch64-linux-gnu-gcc -o mycalStatic1 main.c lib/libmycal.a
aarch64-linux-gnu-gcc -o mycalStatic2 main.c -Llib -lmycal
aarch64-linux-gnu-gcc -o mycalStatic3 main.c -Llib -lmycal --static
./mycalStatic1
```

- mycalStatic1·2: 약 70KB / mycalStatic3(`--static`, glibc까지 정적 링크): 약 700KB
- Makefile로 자동화한 버전은 [Project-MyCalLib](https://github.com/jeon-minsu97/Project-MyCalLib)
