#include <fcntl.h>
#include <unistd.h>

int main() {
    char buf[128];
    ssize_t n;
    int in = open("source.txt", O_RDONLY);
    int out = open("backup.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    while ((n = read(in, buf, sizeof(buf))) > 0)
        write(out, buf, n);                // only the bytes read
    close(in);
    close(out);
}
