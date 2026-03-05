num1 = int(input("Ingrese el primer numero: "))

if num1 % 2 == 0:
    if num1 > 0:
        num2 = int(input("Ingrese el segundo numero: "))

        if num2 % 2 == 0:
            if num2 > 0:
                suma = num1 + num2
                print("La suma es:", suma)
            else:
                print("El segundo numero no es positivo.")
        else:
            print("El segundo numero no es par.")
    else:
        print("El primer numero no es positivo.")
else:
    print("El primer numero no es par.")