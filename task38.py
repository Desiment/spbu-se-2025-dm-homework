import sys

# Задача 38: Свойства отношений (Task 38: Properties of Relations)
def solve():
    # Чтение входных данных (Girdi okuma)
    input_data = sys.stdin.read().split()
    if not input_data:
        return

    iterator = iter(input_data)
    try:
        # n - количество элементов, m - количество пар
        n = int(next(iterator))
        m = int(next(iterator))

        # Считываем элементы множества X
        elements = []
        for _ in range(n):
            elements.append(next(iterator))

        # Считываем отношение R (пары)
        relations = set()
        for _ in range(m):
            u = next(iterator)
            v = next(iterator)
            relations.add((u, v))

        # --- Проверки свойств (Özellik Kontrolleri) ---

        # 1. Рефлексивность (Reflexive): для всех x, (x, x) в R
        is_reflexive = True
        for x in elements:
            if (x, x) not in relations:
                is_reflexive = False
                break

        # 2. Симметричность (Symmetric): если (x, y) в R, то (y, x) в R
        is_symmetric = True
        for (x, y) in relations:
            if (y, x) not in relations:
                is_symmetric = False
                break

        # 3. Транзитивность (Transitive): если (x, y) и (y, z) в R, то (x, z) в R
        is_transitive = True
        # Перебор всех троек (для малых n это допустимо)
        for x in elements:
            for y in elements:
                for z in elements:
                    if (x, y) in relations and (y, z) in relations:
                        if (x, z) not in relations:
                            is_transitive = False
                            break
                if not is_transitive: break
            if not is_transitive: break

        # 4. Антисимметричность (Antisymmetric): если (x, y) и (y, x) в R, то x == y
        is_antisymmetric = True
        for (x, y) in relations:
            if x != y and (y, x) in relations:
                is_antisymmetric = False
                break

        # --- Вывод результатов (Sonuç Çıktısı) ---
        # Формат: R или *, S или *, T или *, A или *
        res = []
        res.append('R' if is_reflexive else '*')
        res.append('S' if is_symmetric else '*')
        res.append('T' if is_transitive else '*')
        res.append('A' if is_antisymmetric else '*')

        print("".join(res))

    except StopIteration:
        return

if __name__ == '__main__':
    solve()
