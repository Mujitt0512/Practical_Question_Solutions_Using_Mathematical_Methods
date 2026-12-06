import math

def f(x):
    return pow(x,2) * pow(math.sin(5*x +1),2)
def f_5p(x,h):
    return (f(x-2*h) - 8 * f(x-h) + 8 * f(x+h) - f(x+2*h))/(12 * h)
def f_derivative(x):
    return 2 * x * pow(math.sin(5*x + 1),2) - (2.5 * pow(x,2)* math.sin(5*x + 1))
def f_derivative2(x):
    return 2 * x * pow(math.sin(5*x + 1),2) + 10 * pow(x,2) * math.sin(5*x + 1) * math.cos(5*x +1)

x = float(input("Enter the value of x: \n"))
print(f"The value for the f({x}) is: {f(x)}/n")
