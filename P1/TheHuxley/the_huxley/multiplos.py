'''pegue todos os 10 primeiros múltiplos do número da entrada, sem usar condicional(if)'''
'''number = int(input('Insira um número inteiro para ter os seus 10 primeiros múltiplos: '))
for c in range(1,11):
    print(number*c)
print('Foi com o "for"')
print('-'*180)
c = 1
while c <= 10:
    print(number*c)
    c += 1
print('Foi com While')'''
import random
c = 0
lista = []
while c < 21:
    random_number = random.randint(0,20)
    print(random_number)
    lista.append(random_number)
    c += 1
quantidade = lista.count(5)
print(f"a quantidade de vezes que aparece o número 5 é : {quantidade}")