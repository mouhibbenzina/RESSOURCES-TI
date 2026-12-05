include emu8086.inc
org 100h   
    mov ah,1
    int 21h
    mov bl,al
    mov ah,1
    int 21h
    mul bl
    cmp al,0
    je egal
     print 'le produit n est pas nul'
     jmp exit
     egal:
     print 'le produit est nul'
     exit:
     et
    
    
    
   
