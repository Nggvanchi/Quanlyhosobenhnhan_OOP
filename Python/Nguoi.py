from IHienThi import IHienThi
from Input import Input
from abc import ABC, abstractmethod

class Nguoi(IHienThi, ABC):
    def __init__(self, ma = "", hoTen = "", ngaySinh = "", gioiTinh = "", soDienThoai = "", diaChi = ""):
        self.setMa(ma)
        self.setHoTen(hoTen)
        self.setNgaySinh(ngaySinh)
        self.setGioiTinh(gioiTinh)
        self.setSoDienThoai(soDienThoai)
        self.setDiaChi(diaChi)

    def getMa(self):
        return self._sMa
    
    def setMa(self, value):
        self._sMa = value

    def getHoTen(self):
        return self._sHoTen
    
    def setHoTen(self, value):
        self._sHoTen = value

    def getNgaySinh(self):
        return self._sNgaySinh
    
    def setNgaySinh(self, value):
        self._sNgaySinh = value

    def getGioiTinh(self):
        return self._sGioiTinh
    
    def setGioiTinh(self, value):
        self._sGioiTinh = value

    def getSoDienThoai(self):
        return self._sSoDienThoai
    
    def setSoDienThoai(self, value):
        self._sSoDienThoai = value

    def getDiaChi(self):
        return self._sDiaChi
    
    def setDiaChi(self, value):
        self._sDiaChi = value

    def NhapThongTin(self):
        self.setMa(Input.NhapChuoi("Nhap", "ma"))
        self.NhapThongTinCaNhan()

    def NhapThongTinCaNhan(self):
        self.setHoTen(Input.NhapChuoi("Nhap", "ho ten"))
        self.setNgaySinh(Input.NhapNgay("Nhap ngay sinh"))
        self.setGioiTinh(Input.NhapChuoi("Nhap", "gioi tinh"))
        self.setSoDienThoai(Input.NhapChuoi("Nhap", "so dien thoai"))
        self.setDiaChi(Input.NhapChuoi("Nhap", "dia chi"))

    def HienThiThongTin(self):
        print("Ma: " + self.getMa())
        print("Ho ten: " + self.getHoTen())
        print("Ngay sinh: " + self.getNgaySinh())
        print("Gioi tinh: " + self.getGioiTinh())
        print("So dien thoai: " + self.getSoDienThoai())
        print("Dia chi: " + self.getDiaChi())

    def HienThiThongTinDong(self, loaiNguoi):
        print(
            f"{self.getMa():<5} | "
            f"{loaiNguoi:<8} | "
            f"{self.getHoTen():<17} | "
            f"{self.getNgaySinh():<10} | "
            f"{self.getGioiTinh():<9} | "
            f"{self.getSoDienThoai():<12} | "
            f"{self.getDiaChi():<35} | ",
            end=""
        )

    @abstractmethod
    def HienThiDong(self):
        pass

    @abstractmethod
    def Nhap(self):
        pass
    
    @abstractmethod
    def HienThi(self):
        pass