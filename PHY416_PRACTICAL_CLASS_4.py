import math

def function_of_x(x):
    function_of_x = 2*(x**2) + math.log(x**4)
    return function_of_x

def simpson13(a, b, h):
    n = int((b-a)/h)
    total = function_of_x(a) + function_of_x(b)
    for i in range(1, n):
        if i % 2 == 0:
            total += 2 * function_of_x(a + i * h)
        else:
            total += 4 * function_of_x(a + i * h)
    simpson13 = (h /3) * total      
    return  simpson13
            
def simpson38(a, b, h):
    n = int((b-a)/h)
    total = function_of_x(a) + function_of_x(b)
    for i in range(1, n):
        if i % 3 == 0:
            total += 2 * function_of_x(a + i * h)
        else:
            total += 3 * function_of_x(a + i * h)
    simpson38 = (3 * h /8) * total
    return    simpson38

def trapezoidal(a, b, h):
    n = int((b-a)/h)
    total = function_of_x(a) + function_of_x(b)
    for i in range(1, n):
        total += 2 * function_of_x(a + i * h)
    trapezoidal = (h / 2) * total
    return trapezoidal

def Exact_function(x):
    return 0.667 * (x**3) + 4 * ((x * math.log (x))-(x))
    
a = 2.0
b = 3.5
h = 0.1
real_value = Exact_function(b) - Exact_function(a)
Trapezoidal = trapezoidal(a, b, h)
Simpson13 = simpson13(a, b, h)
Simpson38 = simpson38(a, b, h)


print("Real value of the integration: ",real_value) 

print("\nTrapezoidal approximation: ",Trapezoidal)
print("Error: ",real_value - Trapezoidal)

print("\nsimpson 1/3 approximation: ",Simpson13)
print("Error: ",real_value - Simpson13)

print("\nsimpson 3/8 approximation: ",Simpson38)
print("Error: ",real_value - Simpson38)


    
        

            