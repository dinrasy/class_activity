#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int main() {
    int src, dst;
    char buf[1024];
    ssize_t n;

    src = open("result.txt", O_RDONLY);
    dst = open("copyresult.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    while ((n = read(src, buf, sizeof(buf))) > 0) {
        write(dst, buf, n);
    }

    close(src);
    close(dst);

    printf("File copied successfully.\n");
    return 0;
}
