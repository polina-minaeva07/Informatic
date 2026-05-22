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
plt.title("Сравнение времени добавления элемента элемента в list, forward_list и sub_forward_list")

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

with open('data/list_push/time_list.csv', 'r') as file:
    time_lst = [float(i) for i in file]

with open('data/list_push/time_forwardlist.csv', 'r') as file:
    time_flst = [float(i) for i in file]

with open('data/list_push/time_subforwardlist.csv', 'r') as file:
    time_sub = [float(i) for i in file]

with open('data/list_push/size.csv', 'r') as file:
    size = [float(i) for i in file]

n = [i for i in range(1, 1000001)]

plotter(size, time_lst, 1, '#126CD2', 'list', '-')
plotter(size, time_flst, 1, '#D70700', 'forward_list', '-')
plotter(size, time_sub, 1, '#1CB1F1', 'sub_forward_list', '-')


plt.savefig('gruphs/list (push_front).png')
plt.show()