import math
T0 = 23 + 273 #convert temp to kelvin
P0 = 101300
a = 5.58/1000 #convert per km to m
ep = 5.823 # let ep = g/ah
h0 = 0

def T(h):
    return T0 - a * (h - h0)

def P(h):
    return P0 * ((T(h)/T0)**ep)

with open("question2b.txt","w") as file:
    file.write("height(m) Temperature(K) Pressure(pa)\n")
    for i in range(50,16001,50):
        temp = T(i)
        press = P(i)
        file.write(f"{i}\t{temp:.3f}\t{press:.3f}\n")
print("file successfully saved...")
