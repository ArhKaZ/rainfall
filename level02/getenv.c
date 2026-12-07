#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    uintptr_t addr = (uintptr_t)getenv("SHELLCODE");

    printf("%lx", addr);
}