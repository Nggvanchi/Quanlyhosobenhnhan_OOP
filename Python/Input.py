class Input:
    DELIMITER = "/"

    @staticmethod
    def NhapChuoi(thongBao, doiTuong):
        while True:
            s = input(thongBao + " " + doiTuong + ": ")
            if s != "" and ";" not in s:
                return s
            print("Nhap noi dung khac rong va khong chua dau cham phay (;).")

    @staticmethod
    def NhapSoNguyen(thongBao):
        while True:
            ok = True
            s = input(thongBao)
            if s == "" or len(s) > 9:
                ok = False
            for kyTu in s:
                if kyTu < '0' or kyTu > '9':
                    ok = False
                    break
            if ok:
                return int(s)
            print("Vui long nhap lai!")

    @staticmethod
    def NhapSoNguyenDuong(thongBao):
        while True:
            value = Input.NhapSoNguyen(thongBao)
            if value > 0:
                return value
            print("Vui long nhap lai!")

    @staticmethod
    def NhapSoThuc(thongBao):
        while True:
            s = input(thongBao)
            ok = True
            count = 0
            for kyTu in s:
                if kyTu == '.':
                    count += 1
                elif kyTu < '0' or kyTu > '9':
                    ok = False
                    break
            if s == "" or count > 1 or s == "." or len(s) > 15:
                ok = False
            if ok and s[0] != '.' and s[len(s) - 1] != '.':
                return float(s)
            print("Vui long nhap lai!")

    @staticmethod
    def NhapSoThucDuong(thongBao):
        while True:
            value = Input.NhapSoThuc(thongBao)
            if value > 0:
                return value
            print("Vui long nhap lai!")

    @staticmethod
    def NhapNgay(thongBao):
        while True:
            s = Input.NhapChuoi(thongBao, "(dd/mm/yyyy)")
            ok = True
            if len(s) != 10 or s[2] != Input.DELIMITER or s[5] != Input.DELIMITER:
                print("Vui long nhap lai!")
                continue
            for i in range(len(s)):
                if i != 2 and i != 5:
                    if s[i] < '0' or s[i] > '9':
                        ok = False
            if not ok:
                print("Vui long nhap lai!")
                continue
            parts = s.split(Input.DELIMITER)
            day = int(parts[0])
            month = int(parts[1])
            year = int(parts[2])
            days = [0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]
            if year % 400 == 0 or (year % 4 == 0 and year % 100 != 0):
                days[2] = 29
            if year < 1 or month < 1 or month > 12:
                ok = False
            elif day < 1 or day > days[month]:
                ok = False
            if ok:
                return s
            print("Vui long nhap lai!")