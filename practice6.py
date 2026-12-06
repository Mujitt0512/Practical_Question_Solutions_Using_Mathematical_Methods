import numpy as np

G = 6.67430e-11;       # m^3 kg^-1 s^-2
M = 5.972e24;          # kg
R = 6.371e6; 

def gravity(H):
    return (G * M) / pow(R + H, 2);


H = 0
n = 0
while gravity(H) >= 0.0001:
    H += 10000
    n += 1

arr = np.empty((n,2))

H = 0
for i in range(n):
    g = gravity(H)
    arr[i][0] = H/1000
    arr[i][1] = g
    H += 10000
for i in range(0, n):
    print(arr[i][0], arr[i][1])