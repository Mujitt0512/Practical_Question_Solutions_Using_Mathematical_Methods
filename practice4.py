import math
def f_x(x):
    return 2 * math.pow(x,2) + math.log(x**4)

def trap(a,b,h):
    total1 = f_x(a) + f_x(b)
    n = int((b -a)/h)
    for i in range(1, n):
        total1 += 2 * f_x(a + i*h)
    trapezoidal = h/2 * (total1)
    return trapezoidal

def simp1_3(a,b,h):
    total2 = f_x(a) + f_x(b)
    n = int((b -a)/h)
    for i in range(1,n):
        if i % 2 == 0:
            total2 += 2 * f_x(a + i*h)
        else:
            total2 += 4 * f_x(a + i*h)
    simpson13 = h/3 * (total2)
    return simpson13

def simp38(a,b,h):
    total3 = f_x(a) + f_x(b)
    n = int((b -a)/h)
    for i in range(1,n):
        if i % 3 == 0:
            total3 += 2 * f_x(a + i*h)
        else:
            total3 += 3 * f_x(a + i*h)
    simpson38 = (3*h)/8 * (total3)
    return simpson38
a = 2
b = 3.5
h = 0.1
print(trap(a,b,h))
print(simp1_3(a,b,h))
print (simp38(a,b,h))
        