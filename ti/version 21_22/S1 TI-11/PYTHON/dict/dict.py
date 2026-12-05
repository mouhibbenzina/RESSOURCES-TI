nb_de_pneu={}
nb_de_pneu["voiture"]=4
nb_de_pneu["velo"]=2
nb_de_pneu["tricycle"]=3
print(nb_de_pneu)
for i in nb_de_pneu.items():
 print(i)
for cle ,valeur in nb_de_pneu.items():
 print("l'elements de cle",cle,"vaut",valeur)