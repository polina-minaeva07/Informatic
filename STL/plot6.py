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
plt.title("Среднее время обхода всего контейнера для vector, list, forward_list, set и map")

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

with open('data/all_containers/vector_time.csv', 'r') as file:
    time_vec = [float(i) for i in file]

with open('data/all_containers/list_time.csv', 'r') as file:
    time_lst = [float(i) for i in file]

with open('data/all_containers/forward_list_time.csv', 'r') as file:
    time_flst = [float(i) for i in file]

with open('data/all_containers/set_time.csv', 'r') as file:
    time_s = [float(i) for i in file]

with open('data/all_containers/map_time.csv', 'r') as file:
    time_m = [float(i) for i in file]

with open('data/all_containers/size.csv', 'r') as file:
    size = [float(i) for i in file]

n = [i for i in range(1, 1000001)]

plotter(size, time_lst, 1, '#126CD2', 'list', '-')
plotter(size, time_m, 1, '#D70700', 'map', '-')
plotter(size, time_flst, 1, '#1CB1F1', 'forward_list', '-')
plotter(size, time_s, 1, '#FFB347', 'set', '-')
plotter(size, time_vec, 1, '#2C3E50', 'vector', '-')


plt.savefig('gruphs/all_containers.png')
plt.show()