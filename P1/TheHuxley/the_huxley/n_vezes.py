import random
number = int(input())
c = 0
lista = []
while c < 20:
    random_number = random.randint(0,20)
    print(random_number)
    lista.append(random_number)
    c += 1
quantidade = lista.count(number)
print(f"a quantidade de vezes que aparece o número {number} é : {quantidade}")

'''number = int(input())
lista = []
for i in range(20):
    x = int(input(f"Digite o número X{i}: "))
    lista.append(x)
quantidade = lista.count(number)
print('O número {} apareceu {} vezes'.format(number, quantidade))'''