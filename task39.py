import sys

# Задача 39: Диаграммы Хассе (Task 39: Hasse Diagrams)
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

        # Определяем, кто кого покрывает
        # is_covered_by_someone[x] = True, если существует z такой, что z < x
        # covers_someone[x] = True, если существует z такой, что x < z
        # Входные данные: пара "u v" означает u < v (u покрывается v)

        is_covered_by_someone = {x: False for x in elements} # Есть ли кто-то МЕНЬШЕ меня? (z < x)
        # ВНИМАНИЕ: В задаче "пара x y означает x покрывается y", то есть x < y.
        # Минимальный элемент: нет никого МЕНЬШЕ него.
        # Максимальный элемент: нет никого БОЛЬШЕ него.

        has_smaller = {x: False for x in elements} # Есть ли z: z < x ? (x справа в паре)
        has_larger = {x: False for x in elements}  # Есть ли z: x < z ? (x слева в паре)

        for _ in range(m):
            u = next(iterator) # u < v
            v = next(iterator)

            # u меньше v
            has_larger[u] = True      # У u есть кто-то больше (v)
            has_smaller[v] = True     # У v есть кто-то меньше (u)

        # Минимальные элементы (Minimal): те, у кого нет элементов меньше них
        # То есть они никогда не были 'v' в паре (u, v)
        min_elements = [x for x in elements if not has_smaller[x]]

        # Максимальные элементы (Maximal): те, у кого нет элементов больше них
        # То есть они никогда не были 'u' в паре (u, v)
        max_elements = [x for x in elements if not has_larger[x]]

        # Сортируем лексикографически
        min_elements.sort()
        max_elements.sort()

        # Вывод 1: Минимальные
        print(" ".join(min_elements))
        # Вывод 2: Максимальные
        print(" ".join(max_elements))

        # Вывод 3: Наименьший (Least) - если минимальный элемент ровно один
        if len(min_elements) == 1:
            print(min_elements[0])
        else:
            print("") # Пустая строка

        # Вывод 4: Наибольший (Greatest) - если максимальный элемент ровно один
        if len(max_elements) == 1:
            print(max_elements[0])
        else:
            print("")

    except StopIteration:
        return

if __name__ == '__main__':
    solve()
