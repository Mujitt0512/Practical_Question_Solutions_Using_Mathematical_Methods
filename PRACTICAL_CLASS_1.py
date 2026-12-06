import math
# global variables
m = 0.05
T = 0.04
a = 0.02
pie = 180

def normal_mode_frequency(i):
    w = math.sqrt( T /(m * a))
    return 2 * w**2 *(1 - math.cos((i * pie)/(n + 1))) 

def amplitude(i, r):
    return math.sin((r * i * pie)/(n + 1))


n = int(input("enter the number of masses: "))
for i in range(1, n+1):
    print ("The value of normal mode frequency: ",normal_mode_frequency(i)) 

for i in range(1, n+1):
    for r in range(1, n+1):
        print ("The value of the amplitude is: ", amplitude(i, r))