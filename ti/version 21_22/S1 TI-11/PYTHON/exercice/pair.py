def f_paire(a):
 if a%2==0 :
  return True 
 else:
  return False

def f_boucle(x):
 for i in range(0,x):
  if f_paire(i):
   print(i)


f_boucle(10)


