#include <stdio.h>
#include <stdlib.h>

int main() {
    char* variable = getenv("HELLO");
    if (variable == NULL) {
        exit(1);
    }
    printf("%.100s\n", variable);
    exit(0);
}