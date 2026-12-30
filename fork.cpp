#include <iostream>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    if (fork() == 0) {                     // child
        std::cout << "Child PID: " << getpid() << std::endl;
        return 0;
    }
    wait(NULL);                            // parent waits
    std::cout << "Parent PID: " << getpid() << "\nChild completed\n";
}
