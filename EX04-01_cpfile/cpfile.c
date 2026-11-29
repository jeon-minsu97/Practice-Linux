#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>

int main(int argc, char *argv[])
{
    int ret, src_fd, dst_fd;
    char c, *src_name, *dst_name;
    unsigned int copied = 0;

    if (argc != 3) {
        printf("usage: %s src dst\n", argv[0]);
        return 1;
    }
    src_name = argv[1];
    dst_name = argv[2];

    src_fd = open(src_name, O_RDONLY);
    if (src_fd == -1) { perror("open src"); return 1; }

    dst_fd = open(dst_name, O_WRONLY | O_EXCL | O_CREAT, S_IRUSR | S_IWUSR);
    if (dst_fd == -1) { perror("open dst"); close(src_fd); return 1; }

    for (;;) {
        ret = read(src_fd, &c, 1);
        if (ret == -1) { perror("read"); break; }
        if (ret == 0) break;

        ret = write(dst_fd, &c, 1);
        if (ret == -1) { perror("write"); break; }
        copied++;
    }
    printf("%u bytes copied\n", copied);

    close(src_fd);
    close(dst_fd);
    return 0;
}
