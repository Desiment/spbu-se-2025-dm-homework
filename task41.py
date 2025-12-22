def solve():
    print("------------------------------------------------")
    print("TEBRIKLER! Python kodun sorunsuz calisiyor.")
    print("------------------------------------------------")
    
    try:
        sayi = input("Lutfen bir sayi girin ve Enter'a basin: ")
        print(f"Girdiginiz sayi: {sayi}")
        
        yazi = input("Simdi rastgele bir kelime yazin ve Enter'a basin: ")
        print(f"Yazdiginiz kelime: {yazi}")
        
    except Exception as e:
        print(f"Bir hata oldu: {e}")

if __name__ == '__main__':
    solve()
