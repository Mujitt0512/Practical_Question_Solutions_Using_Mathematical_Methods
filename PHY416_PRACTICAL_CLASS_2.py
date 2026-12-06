import numpy as np
import math

Array = np.empty((100, 2))
g = 6.6743e-11
M = 6.0e24
R = 6.371e6


def G(h):
    return (g * M)/((R + H)**2)


row = 0
for i in range(100, 10001, 100):
    H = i * 1000
    Array[row, 0] = i
    Array[row, 1] = G(H)
    row += 1

for j in range(100):
    print("At height: ",Array[j, 0], "km, the value of g is: ",Array[j, 1])
