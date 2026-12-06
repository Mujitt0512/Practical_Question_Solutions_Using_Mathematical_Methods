import math
import numpy as np 



def f_x(x):
    return x * math.exp(x);

arr = np.array([
    [1.8, 10.889365],
    [1.9, 12.703199],
    [2.0, 14.778112],
    [2.1, 17.148957],
    [2.2, 19.855030]
])
h = 0.1
for i in range(2, 3):
    forward3  = (-3*arr[i][1] + 4*arr[i+1][1] - arr[i+2][1]) / (2*h)
    backward3 = (arr[i-2][1] - 4*arr[i-1][1] + 3*arr[i][1]) / (2*h)
    midpoint5 = (arr[i-2][1] - 8*arr[i-1][1] + 8*arr[i+1][1] - arr[i+2][1]) / (12*h)

    exact = math.exp(arr[i][0]) * (arr[i][0] + 1) # differentiation of f(x)

    print("At x = ",arr[i][0])
    print("Three-point forward difference: ",forward3)
    print("Three-point backward difference: ",backward3)
    print("Five-point midpoint formula: ",midpoint5)
    print("  Exact derivative: ",exact )
