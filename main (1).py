num1 = int(input("Digite numero 1: "))
num2 = int(input("Digite numero 2: "))
num3 = int(input("Digite numero 3: "))
num4 = int(input("Digite numero 4: "))

if num1 > num2 and num1 > num3 and num1 > num4:
    mayor = num1
elif num2 > num1 and num2 > num3 and num2 > num4:
    mayor = num2
elif num3 > num1 and num3 > num2 and num3 > num4:
    mayor = num3
else:
    mayor = num4

print("El numero mayor es:", mayor)