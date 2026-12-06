import math
import numpy as np

# Constants
G = 6.67430e-11   # m^3 kg^-1 s^-2
M = 5.972e24      # kg
R = 6.371e6       # m

def gDueToGravity(h):
    return (G * M) / ((R + h)**2)

# Step 1: determine n
h = 0
n = 0
while gDueToGravity(h) > 0.0001:
    n += 1
    h += 10000   # increase by 10 km

# Step 2: allocate array
myFirstArray = np.empty((n, 2))

# Step 3: reset h and fill array
h = 0
for i in range(n):
    g = gDueToGravity(h)
    myFirstArray[i][0] = h / 1000   # altitude in km
    myFirstArray[i][1] = g          # gravity at that altitude
    h += 10000

# Step 4: write to file
with open("myFirstArray.txt78", "w") as file:
    file.write("h in km\tg in m/s^2\n")
    for i in range(n):
        file.write(f"{myFirstArray[i][0]}\t{myFirstArray[i][1]}\n")

# Optional: print first 10 rows to check
for i in range(10):
    print(myFirstArray[i][0], myFirstArray[i][1])