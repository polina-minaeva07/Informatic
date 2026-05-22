from matplotlib import pyplot as plt
import numpy as np
import matplotlib.ticker as ticker
from sklearn.linear_model import LinearRegression
from math import*

plt.figure(figsize=(10, 7))

plt.minorticks_on()
plt.grid(which='major', color='gray', linestyle='-', linewidth=0.6)
plt.grid(which='minor', color='gray', linestyle=':', linewidth=0.5)

plt.ylabel('Time')
plt.xlabel('Size')
plt.title("Сравнение времени добавления элемента в set, map, multi_set, multi_map и sub_set")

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

with open('data/set_map/set_time.csv', 'r') as file:
    time_s = [float(i) for i in file]

with open('data/set_map/map_time.csv', 'r') as file:
    time_m = [float(i) for i in file]

with open('data/set_map/multiset_time.csv', 'r') as file:
    time_ms = [float(i) for i in file]

with open('data/set_map/multimap_time.csv', 'r') as file:
    time_mm = [float(i) for i in file]

with open('data/set_map/subset_time.csv', 'r') as file:
    time_sub = [float(i) for i in file]

with open('data/set_map/size.csv', 'r') as file:
    size = [float(i) for i in file]

n = [i for i in range(1, 1000001)]

plotter(size, time_s, 1, '#126CD2', 'set', '-')
plotter(size, time_m, 1, '#D70700', 'map', '-')
plotter(size, time_ms, 1, '#1CB1F1', 'multi_set', '-')
plotter(size, time_mm, 1, '#FFB347', 'multi_map', '-')
plotter(size, time_sub, 1, '#2C3E50', 'sub_set', '-')


plt.savefig('gruphs/set_map.png')
plt.show()