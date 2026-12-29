# https://jungol.co.kr/problem/20446
kg = float(input())

if (kg<=50.8):
    print("Flyweight")
elif (kg<= 61.23):
    print("Lightweight")
elif (kg<=72.57):
    print("Middleweight")
elif (kg<=88.45):
    print("Cruiserweight")
else:
    print("Heavyweight")
