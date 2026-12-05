def somme(v1,v2):
 y=0
 z=len(v1)
 x=len(v2)
 for i in range(z):
  for j in range(x):
   y=y+v1[i]*v2[j]
 return y

a=[2,3,5]
b=[7,2]
print(somme(a,b))


