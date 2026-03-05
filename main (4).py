num = int(input("Digite numero obtenido: "))
valCompra = float(input("Digite valor de la compra: "))

if num == 0 or num == 1:
    totalPag = valCompra * 0.95
elif num == 2 or num == 3:
    totalPag = valCompra * 0.87
elif num == 4 or num == 5:
    totalPag = valCompra * 0.78
elif num == 6 or num == 7:
    totalPag = valCompra * 0.70
elif num == 8 or num == 9:
    totalPag = valCompra * 0.50
else:
    print("Error. Numero no existe.")
    totalPag = valCompra

print("Valor total a pagar: $", totalPag)