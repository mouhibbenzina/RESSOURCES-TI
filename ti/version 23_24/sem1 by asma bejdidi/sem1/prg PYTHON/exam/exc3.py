def mul(n):
    print("-----------TABLEAU DE MULTIPS-----------")
    for i in range(1,10):
        mul = n * i
        print(n," * ",i," = ",mul)

n = int(input("Donner un numero entre 1 et 9:"))
while(n<1 or n>9):
    print("ERROR")
    n = int(input("Donner un numero entre 1 et 9:"))
mul(n)
