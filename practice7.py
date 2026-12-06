import math
import numpy as np
import matplotlib.pyplot as plt
def f(x):
    return 2 * x**2 + math.log(x**2)
def trap(a,b,n):
    h = (b-a)/n
    tot = f(a) + f(b)
    for i in range (1,n):
            tot += 2 * f(a + i*h)
    return (h/2)* tot
def s1_3(a,b,n):
    if n % 2 != 0: n += 1
    h = (b-a)/n
    tot = f(a) + f(b)
    for i in range (1,n):
        if i % 2 == 0:
            tot += 2 * f(a + i*h)
        else :
            tot += 4 * f(a + i*h)
    return (h/3) * tot
def s3_8(a,b,n):
    if n % 3 != 0: n += 1
    h = (b-a)/n
    tot = f(a) + f(b)
    for i in range (1,n):
        if i % 3 == 0:
            tot += 3 * f(a + i*h)
        else :
            tot += 2 * f(a + i*h)
    return 3 *(h/8) * tot
def exact(x):
    return (2/3) * x**3 + 2 * x * math.log(x) -(2 * x)
   
a = 2.0
b = 4.0
exactv = exact(b) - exact(a)  
with open ("class7.txt","w") as file:
    file.write("Optimization results using trapezoidal and simpson's approximation \n")
    for i in range (3,11):
        file.write(f"n = {i}\n")
        file.write(f"exact value = {exactv :.4f}\n")
        file.write(f"trapezoidal = {trap(a,b,i):.4f}\n")
        file.write(f"simpson 1/3 = {s1_3(a,b,i):.4f}   error = {abs(exactv - trap(a,b,i)):.4f}\n")                   
print("saved")
arr1 = np.empty((8,2))
arr2 = np.empty((8,2))
arr3 = np.empty((8,2))
traperror = abs(trap(a,b,i) - exactv)
simpson13error = abs(s1_3(a,b,i) - exactv)
simpson38error = abs(s3_8(a,b,i) - exactv)
for i in range(3, 11):
    arr1[i][0] = traperror
    arr1[i][1] = i
    arr2[i][0] = simpson13error
    arr3[i][0] = simpson38error
x = arr1[i][1]
y = arr1[i][0]    
plt.plot(x,y)
plt.show()



