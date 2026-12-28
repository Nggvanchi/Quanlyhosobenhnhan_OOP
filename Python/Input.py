class Input:
    DELIMITER = "/"

    def NhapChuoi(self, thongBao, doiTuong):
        while True:
            s = input(thongBao + " " + doiTuong + ": ")
            if s != "" and ";" not in s:
                return s
            print("Nhap noi dung khac rong va khong chua dau cham phay (;).")

    def NhapSoNguyen(self, thongBao):
        while True:
            ok = True
            s = input(thongBao)
            if s == "" or len(s) > 9:
                ok = False
            for i in range(len(s)):
                if s[i] < '0' or s[i] > '9':
                    ok = False
            if ok:
                return int(s)
            print("Vui long nhap lai!")

    def NhapSoNguyenDuong(self, thongBao):
        while True:
            value = self.NhapSoNguyen(thongBao)
            if value > 0:
                return value
            print("Vui long nhap lai!")

    def NhapSoThuc(self, thongBao):
        while True:
            s = input(thongBao)
            ok = True
            count = 0
            for i in range(len(s)):
                if s[i] == '.':
                    count += 1
                elif s[i] < '0' or s[i] > '9':
                    ok = False
            if s == "" or count > 1 or s == "." or len(s) > 15:
                ok = False
            if ok and s[0] != '.' and s[len(s) - 1] != '.':
                return float(s)
            print("Vui long nhap lai!")

    def NhapSoThucDuong(self, thongBao):
        while True:
            value = self.NhapSoThuc(thongBao)
            if value > 0:
                return value
            print("Vui long nhap lai!")

    def NhapNgay(self, thongBao):
        while True:
            s = self.NhapChuoi(thongBao, "(dd/mm/yyyy)")
            ok = True
            if len(s) != 10 or s[2] != self.DELIMITER or s[5] != self.DELIMITER:
                print("Vui long nhap lai!")
                continue
            for i in range(len(s)):
                if i != 2 and i != 5:
                    if s[i] < '0' or s[i] > '9':
                        ok = False
            if not ok:
                print("Vui long nhap lai!")
                continue
            parts = s.split(self.DELIMITER)
            day = int(parts[0])
            month = int(parts[1])
            year = int(parts[2])
            days = [0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]
            if year % 400 == 0 or (year % 4 == 0 and year % 100 != 0):
                days[2] = 29
            if month < 1 or month > 12:
                ok = False
            elif day < 1 or day > days[month]:
                ok = False
            if ok:
                return s
            print("Vui long nhap lai!")