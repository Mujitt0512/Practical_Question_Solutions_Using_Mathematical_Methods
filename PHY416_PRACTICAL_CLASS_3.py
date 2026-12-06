import math
import numpy as np

def F_x(x):
    return math.log(5 + x)

def L_x(i):
    result = 1.0
    for  k in range(n):
        if k != i:
            result *= (x - X[k])/(X[i] - X[k])
    return result
X = [0, 0.6, 0.9]
x = 0.75
n = 3
total = 0

for i in range(n):
    total += (L_x(i) * F_x(X[i]))
print("p(x): ",total)
