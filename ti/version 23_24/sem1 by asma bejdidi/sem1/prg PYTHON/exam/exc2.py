#la somme
def somme(list1):
    s = sum(list1)
    return s

#max
def maximum(list1):
    return max(list1)

#paires
def compter1(list1):
    count = 0
    for i in range(n):
        if(list1[i] % 2 == 0):
            count += 1
    return count

#impaires
def compter2(list1):
    count = 0
    for i in range(n):
        if(list1[i] % 2 != 0):
            count += 1
    return count

#mul
def mult(list2):
    for i in range(n):
        list2[i] = list2[i] * 5
    return list2

list1 = []
n = int(input("donner la taille de Liste:"))
for i in range(n):
    nbr = int(input("Donner un nombre"))
    list1.append(nbr)
#la somme
print("La somme est :",somme(list1))

#max
print("Le maximum est :", maximum(list1))

#vals paires
print("Les valeurs paires :",compter1(list1))

#vals impaires
print("Les valeurs impaires :",compter2(list1))

#mul
list2 = list1.copy()
print("Liste 2 multupliée par 5 :",mult(list2)) 
