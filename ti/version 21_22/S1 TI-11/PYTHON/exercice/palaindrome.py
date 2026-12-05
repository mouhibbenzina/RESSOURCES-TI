def f_palaindrome(mot):
 a=len(mot)
 test=True
 for i in range(a//2):
   if mot[i]!=mot[a-i-1]:
    test=False 
 if test==True :
  print("ce mot est palaindrome ")
 else:
  print(" ce mot n'est pas palaindrome")
 return test;

mot=input("donner un mot")
f_palaindrome(mot)