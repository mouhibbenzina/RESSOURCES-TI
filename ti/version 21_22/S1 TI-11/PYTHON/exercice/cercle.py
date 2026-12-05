def surface(r):
 sur=r*r*3.14
 return sur
def perimettre(r):
 peri=2*r*3.14
 return peri

r=int(input("donner le rayon de cercle"))
print("la surface est :",surface(r))
print("le perimettre est :",perimettre(r))
