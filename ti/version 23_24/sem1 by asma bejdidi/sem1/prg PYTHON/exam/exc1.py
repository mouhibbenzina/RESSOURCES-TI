def remplir(list):
    E = {}
    for i in range(n):
        if(list[i] % 2 == 0):
            E[list[i]] = "pair"
        else:
            E[list[i]] = "impair"
    return E

#PP
list = []
n = int(input())
for i in range(n):
    nbr = int(input("Donner un nombre"))
    list.append(nbr)
print(remplir(list))
