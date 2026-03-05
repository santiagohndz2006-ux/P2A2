numHojas = int(input("¿Numero de hojas del cuaderno?: "))

if numHojas == 250:
    print("El cuaderno cuesta $16000.")
elif numHojas == 100:
    print("El cuaderno cuesta $11000.")
elif numHojas == 80:
    print("El cuaderno cuesta $8000.")
elif numHojas == 50:
    print("El cuaderno cuesta $4500.")
else:
    print("Numero de hojas incorrecto.")