import math
import numpy as np

def f_x(x):
    return math.log(5 + x)

def L_x(i):
    product = 1
    for k in range(len(X)):
        if(k!= i):
            product *= (x - X[k])/(X[i] - X[k])
    return product

X = np.array([0, 0.6, 0.9])
x = 0.75
total = 0
for i in range(len(X)):
    total += L_x(i) * f_x(X[i])
P_X = total
print(P_X)
print(f_x(0.75) - P_X)
print(f_x(0.75))
