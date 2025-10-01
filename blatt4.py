import numpy as np
import matplotlib.pyplot as plt

def f(x): # idee: jede funktion kann als fourierreihe (summe über cos und sin) dargestellt werden
    return (
        np.cos(x) +
        3.5 * np.cos(2.3 * x) +
        -0.6 * np.cos(2.5 * x) +
        -1.7 * np.sin(1.5 * x) +
        2.2 * np.sin(0.7 * x)
    )

# Definitionsbereich
x = np.linspace(0, 50, 5000)
y = f(x)

# Plot
plt.figure(figsize=(10, 5))
plt.plot(x, y, label="Summe aus Sinus & Kosinus")
plt.title("Fourierreihe")
plt.xlabel("x")
plt.ylabel("f(x)")
plt.legend()
plt.grid(True)
plt.savefig("Fourierreihe.png")  # Save the figure
plt.show()