animaux={}
animaux["singe"]=1
animaux["lion"]=2
animaux["giraphe"]=3
print(animaux)
for i in animaux.items():
 print(i)
for c,v in animaux.items():
 print("l'elements de cle",c,"vaut",v)
print(     )
personne={}
personne["nom"]="mohamed"
personne["age"]=20
personne["adress"]="tunis"
print(personne)
for c,v in personne.items():
 print("l'elements de cle",c,"vaut",v)

personne.has_key("age")