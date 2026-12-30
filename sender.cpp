#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd = open("msg_fifo", O_WRONLY);
    write(fd, "Hello OS", 8);
    close(fd);
}
