import sys
import itertools

def solve():
    # Girdi okuma
    input_data = sys.stdin.read().split()
    if not input_data:
        return

    iterator = iter(input_data)
    try:
        n = int(next(iterator))
        elements = []
        for _ in range(n):
            elements.append(next(iterator))
    except StopIteration:
        return

    # Permütasyonları hesapla ve yazdır
    perms = itertools.permutations(elements, n)
    for p in perms:
        print(" ".join(p))
    print("")

if __name__ == '__main__':
    solve()

