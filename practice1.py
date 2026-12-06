import math

m = 0.05
a = 0.02
T = 0.04
def normal_mode_freq(i, n):
    w = math.sqrt(T/(m * a))
    return 2 * (w**2)*(1 - math.cos(i*math.pi/(n + 1)))

def amplitude(r, i, n):
    return math.sin((r * i * math.pi)/(n + 1))

# PI = 180

n = int(input("Enter the value of n: "))
 
print ("you entered ",n)
for  i in range(1,n+1):
    NMF =normal_mode_freq(i, n)
    print(" the value of NMF at ",i ," is: ",NMF)

for i in range(1, n+1):
    for r  in range(1, n+1):
        amp = amplitude(r, i, n)
        print (amp)