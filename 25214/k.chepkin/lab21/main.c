#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

void ring() {
    unsigned char bell = '\a';
    ssize_t bytes = 0;
    do {
        bytes = write(STDOUT_FILENO, &bell, 1);
    } while (bytes != 1 && bytes != -1);
    if (bytes == -1) {
        perror("Write failed");
        exit(1);
    }
    
}

int main() {
    ring();
    exit(0);
}