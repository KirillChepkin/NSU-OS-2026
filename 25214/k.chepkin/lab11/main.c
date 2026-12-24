#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

extern char** environ;

int execvpe(const char* path, char* argv[], char *envp[]) {
    for (size_t i = 0; envp[i] != NULL; i++) {
        if (putenv((char*)envp[i]) != 0) {
            perror("putenv failed");
            exit(1);
        }
    }
    return execv(path, argv);
}



int main() {
    char* argv[] = {"demo", "--something", NULL};
    char* envp[] = {"HELLO=WORLD", NULL};
    int ret = execvpe("demo", argv, envp);
    exit(1);
}