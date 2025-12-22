import sys
from collections import deque

# Задача 40: Топологическая сортировка (Task 40: Topological Sort)
def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return

    iterator = iter(input_data)
    try:
        n = int(next(iterator))
        m = int(next(iterator))

        elements = []
        for _ in range(n):
            elements.append(next(iterator))

        # Построение графа и подсчет входящих степеней (in-degrees)
        # x y означает x < y. Ребро графа: x -> y
        adj = {x: [] for x in elements}
        in_degree = {x: 0 for x in elements}

        for _ in range(m):
            u = next(iterator)
            v = next(iterator)
            adj[u].append(v)
            in_degree[v] += 1

        # Алгоритм Кана (Kahn's Algorithm)
        # Очередь элементов с нулевой степенью входа
        queue = deque([x for x in elements if in_degree[x] == 0])

        topo_order = []

        while queue:
            u = queue.popleft()
            topo_order.append(u)

            for v in adj[u]:
                in_degree[v] -= 1
                if in_degree[v] == 0:
                    queue.append(v)

        # Вывод результата: элемент номер
        for i, el in enumerate(topo_order):
            print(f"{el} {i + 1}")

    except StopIteration:
        return

if __name__ == '__main__':
    solve()
