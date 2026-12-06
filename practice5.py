import math
import numpy as np

def f_x(x):
    return x * math.exp(x)
arr = np.array([
    [1.8, 10.889365],
    [1.9, 12.703199],
    [2.0, 14.778112],
    [2.1, 17.148957],
    [2.2, 19.855030]
])

h = 0.1


for i in range(2, 3):
    forward3 = (-3 * arr[i][1] + 4 * arr[i+1][1] - arr[i+2][1])/(2*h)

print(forward3)