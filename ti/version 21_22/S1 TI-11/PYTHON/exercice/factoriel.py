def factoriel(n):
  p=1
  for i in range(1,n+1):
   p=p*i
  return p
 

a=int(input("donner un entier"))
print("le fact est:",factoriel(a))

