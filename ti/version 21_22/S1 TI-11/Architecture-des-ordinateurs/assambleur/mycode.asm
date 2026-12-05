


 
data segment
    n1 dw 65
    n2 dw 83
    n3 dw 83 
    n4 dw 69
    n5 dw 77 
    n6 dw 66  
    n7 dw 76
    n8 dw 69 
    n9 dw 85   
    n10 dw 82
    n11 dw 000
    n12 dw 56
    n13 dw 48
    n14 dw 56  
    n15 dw 54
     
ends

stack segment
    
  dw 128 dup(0)
  
ends 

code segment
start:
   mov ax,data
   mov ds, ax    
   mov ax,stack
   mov ss,ax  
   
   push n15
   push n14
   push n13   
   push n12
   push n11
   push n10
   push n9
   push n8   
   push n7
   push n6
   push n5
   push n4
   push n3   
   push n2
   push n1
   
   mov cx,15
   
boucle: 
    
    mov ah,02h   
    pop dx      
    int 21h
    loop boucle
    
    
    
ends    
end start




