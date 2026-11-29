# EX04-01 파일 복사

저수준 파일 입출력(open, read, write, close)으로 파일을 1바이트씩 복사합니다.

```bash
aarch64-linux-gnu-gcc -o cpfile cpfile.c
head -c 10000 /dev/urandom > aaa
./cpfile aaa bbb      # 10000 bytes copied
diff aaa bbb          # 출력 없음 = 같은 파일
```

- 원본은 `O_RDONLY`, 사본은 `O_WRONLY | O_EXCL | O_CREAT`, 권한 `S_IRUSR | S_IWUSR` (0600, 실제 권한은 umask 적용)
