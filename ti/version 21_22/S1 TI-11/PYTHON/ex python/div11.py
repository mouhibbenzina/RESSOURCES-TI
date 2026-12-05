while True :
 a=int(input("donner a"))
 if (a<1000000000000 and a>10000000000):
  break
while True:
 j=100
 while True:
  x=a%j
  if(x % 11==0):
   print(x)
   j=j*10
  if(x=a):
   break
 a//=10
 if (a<10):
  break