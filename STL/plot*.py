import pandas as pd
import matplotlib.pyplot as plt
import os

# Путь к папке с данными
data_dir = "data"

# Загрузка данных
cap_vec = pd.read_csv(os.path.join(data_dir, "capacity_vec.csv"), header=None, names=["capacity"])
size_vec = pd.read_csv(os.path.join(data_dir, "size_vec.csv"), header=None, names=["size"])
cap_sub = pd.read_csv(os.path.join(data_dir, "capacity_sub.csv"), header=None, names=["capacity"])
size_sub = pd.read_csv(os.path.join(data_dir, "size_sub.csv"), header=None, names=["size"])

# Добавим столбец с номером элемента (i)
cap_vec["n"] = range(1, len(cap_vec)+1)
size_vec["n"] = range(1, len(size_vec)+1)
cap_sub["n"] = range(1, len(cap_sub)+1)
size_sub["n"] = range(1, len(size_sub)+1)

# Построение графиков
plt.figure(figsize=(12, 5))

# График ёмкости (capacity)
plt.subplot(1, 2, 1)
plt.plot(cap_vec["n"], cap_vec["capacity"], label="std::vector", alpha=0.7)
plt.plot(cap_sub["n"], cap_sub["capacity"], label="subvector", alpha=0.7)
plt.xlabel("Количество добавленных элементов")
plt.ylabel("Capacity")
plt.title("Сравнение capacity")
plt.legend()
plt.grid(True)

# График размера (size)
plt.subplot(1, 2, 2)
plt.plot(size_vec["n"], size_vec["size"], label="std::vector", alpha=0.7)
plt.plot(size_sub["n"], size_sub["size"], label="subvector", alpha=0.7)
plt.xlabel("Количество добавленных элементов")
plt.ylabel("Size")
plt.title("Сравнение size")
plt.legend()
plt.grid(True)

plt.tight_layout()
plt.savefig(os.path.join(data_dir, "comparison.png"), dpi=150)
plt.show()