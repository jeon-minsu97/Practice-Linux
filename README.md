# Practice-Linux

온디바이스AI SW개발 과정의 리눅스 시스템 프로그래밍 실습 코드입니다.
라즈베리파이(aarch64)에 VS Code Remote-SSH로 접속해 실습했습니다.

| 폴더 | 내용 | 핵심 개념 |
|---|---|---|
| 02_shell_script | 쉘 스크립트, 소문자→대문자 변환(small2big) | 변수, export, source, 특수 변수($*), 파이프, tr |
| EX03-01_hello | 소스 파일 2개 빌드·실행 | GNU 툴체인, cross 컴파일(aarch64-linux-gnu-gcc) |
| EX03-02_makefile | Makefile 동작 분석 | 타겟·의존 파일, 실행 순서, touch로 재빌드 확인 |
| EX03-03_makefile_macro | macro를 적용한 Makefile | $(CC), $@, $<, $^ |
| EX03-04_makefile_pattern | 패턴 규칙 Makefile | %.o: %.c |
| EX03-05_lib_static | 정적 라이브러리 생성·사용 | ar, nm, -L/-l, --static |
| EX03-06_lib_shared | 공유 라이브러리 생성·사용 | -fPIC, -shared, soname, LD_LIBRARY_PATH, ldconfig |
| EX04-01_cpfile | 저수준 파일 입출력으로 파일 복사 | open/read/write/close, 파일 식별자, mode·umask |

- 보드: Raspberry Pi (aarch64) / 개발 환경: VS Code Remote-SSH, GCC, GNU Make
