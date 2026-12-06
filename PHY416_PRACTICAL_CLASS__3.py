import math
import numpy as np
# function f(x)
def f(x):
    return math.exp(x)

# Lagrange basis polynomial
def L(i, x, nodes):

    product = 1

    for j in range(len(nodes)):

        if j != i:

            product *= (x - nodes[j]) / (nodes[i] - nodes[j])

    return product


# interpolation polynomial
def P(x, nodes):

    total = 0

    for i in range(len(nodes)):

        total += f(nodes[i]) * L(i, x, nodes)

    return total


# nodes
nodes =np.array([0, 0.6, 0.9])

# point to evaluate
x = 0.75

# exact value
exact = f(x)

# interpolated value
approx = P(x, nodes)

# absolute error
error = abs(exact - approx)

print("f(x) =", exact)
print("P(x) =", approx)
print("Absolute Error =", error)