from matplotlib import pyplot as plt
import numpy as np
import matplotlib.ticker as ticker
from sklearn.linear_model import LinearRegression
from math import*

plt.figure(figsize=(10, 7))

plt.minorticks_on()
plt.grid(which='major', color='gray', linestyle='-', linewidth=0.6)
plt.grid(which='minor', color='gray', linestyle=':', linewidth=0.5)

plt.ylabel('Count')
plt.xlabel('Iteration')
plt.title("Сравнение capacity для vector и subvector")

def plotter(x, y, k, color, name, s):
    
    if k == 0:
        x = np.array(x)
        y = np.array(y)
        plt.scatter(x, y, color=color, label=name, s=0.5)
    else:
        x = np.array(x)
        y = np.array(y)
        plt.plot(x, y, color=color, label=name, alpha=0.7, ls=s)
    
    #plt.ylim(-0.002, 23)
    #plt.xlim(-0.002)
    plt.legend(loc='upper left')

with open('data/push_back/capacity_vec.csv', 'r') as file:
    capacity_vec = [float(i) for i in file]
with open('data/push_back/capacity_sub.csv', 'r') as file:
    capacity_sub = [float(i) for i in file]
with open('data/push_back/size_vec.csv', 'r') as file:
    size_vec = [float(i) for i in file]
with open('data/push_back/size_sub.csv', 'r') as file:
    size_sub = [float(i) for i in file]

n = [i for i in range(1, 10001)]

plotter(n, capacity_vec, 1, '#126CD2', 'vector capasity', '-')
plotter(n, capacity_sub, 1, '#D70700', 'subvector capasity', '-')
plotter(n, size_vec, 1, '#1CB1F1', 'size', '--')

plt.savefig('gruphs/vector_vs_subvector (capacity and size).png')
plt.show()