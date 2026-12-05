def table_multiplication(mul, borneInf, borneSup):
    for i in range(borneInf, borneSup + 1):
        resultat = mul * i
        print(f"{mul} x {i} = {resultat}")

# Tester la fonction
multiplicateur = int(input("Entrez le multiplicateur : "))
borne_inf = int(input("Entrez la borne inférieure : "))
borne_sup = int(input("Entrez la borne supérieure : "))

table_multiplication(multiplicateur, borne_inf, borne_sup)
