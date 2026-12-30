#include <iostream>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

int main() {
    mkfifo("msg_fifo", 0666);              // make the pipe
    int fd = open("msg_fifo", O_RDONLY);   // waits for sender
    char buf[100] = {0};
    read(fd, buf, sizeof(buf) - 1);
    std::cout << "Received: " << buf << std::endl;
    close(fd);
    unlink("msg_fifo");                    // remove the pipe
}
