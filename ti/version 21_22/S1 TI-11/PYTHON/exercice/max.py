def max():
 c=int(input("donner un nombre "))
 while (c<10 or c>20):
  c=int(input("donner un nombre "))
  if (c>20):
   print ("plus petit")
  elif(c<10):
   print("plus grand")
  else:
   print("bravo")

max()