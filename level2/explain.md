use short shellcode from https://shell-storm.org/shellcode/index.html (Tiny Execve sh Shellcode - 21 bytes)
you need to pass it a the beginning of the string, the add 'A', you change eip. 
strdup will allocate memory to copy you'r shellcode, find it with ltrace 
write this address to eip.



