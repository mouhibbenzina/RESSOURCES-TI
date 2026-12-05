def ttc(pu,tva=19,q=1):
 return pu*q*(1+(tva/100))

pu=int(input("donner le prix unitaire"))
tva=int (input("donner le tva"))
q=int(input("donner la qte"))
print("le TTC",ttc(pu,q))

print("le TTC",ttc(pu,q,tva=19))