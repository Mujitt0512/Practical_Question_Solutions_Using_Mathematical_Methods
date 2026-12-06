import numpy as np
import math
array = np.zeros((100,2))
G = 6.6743e-11
M = 6.0e24
R = 6.371e6

def gravity(H):
    return (G * M)/((R + H)**2)

n = 0
for i in range(100, 10001,100):
    array[n,0] = i
    array[n,1] = gravity(i * 1000)
    n = n + 1
for n in range(100):
    print("The value of g at height ",array[n,0]," km is ",array[n,1])