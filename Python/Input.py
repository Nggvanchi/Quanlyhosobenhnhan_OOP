import re


class Input:
    DELIMITER = "/"

    def NhapChuoi(self, thongBao, doiTuong):
        while True:
            s = input(thongBao + " " + doiTuong + ": ")
            if s != "":
                return s
            print("Vui long nhap lai!")

    def NhapSoNguyen(self, thongBao):
        while True:
            s = input(thongBao)
            if re.fullmatch(r"[0-9]{1,9}", s):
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
            if len(s) <= 15 and re.fullmatch(r"[0-9]+(\.[0-9]+)?", s):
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
            print(thongBao + " (dd/mm/yyyy): ")
            s = self.NhapChuoi("", "")
            if len(s) == 10 and s[2] == self.DELIMITER and s[5] == self.DELIMITER:
                parts = s.split(self.DELIMITER)
                if len(parts) == 3 and re.fullmatch(r"[0-9]{2}", parts[0]) and re.fullmatch(r"[0-9]{2}", parts[1]) and re.fullmatch(r"[0-9]{4}", parts[2]):
                    day, month, year = map(int, parts)
                    days = [0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]
                    if year % 400 == 0 or (year % 4 == 0 and year % 100 != 0):
                        days[2] = 29
                    if 1 <= month <= 12 and 1 <= day <= days[month]:
                        return s
            print("Vui long nhap lai!")
