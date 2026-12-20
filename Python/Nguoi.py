from IHienThi import IHienThi
from Input import Input
from abc import abstractmethod

class Nguoi(IHienThi):
    def __init__(self, ma="", hoTen="", ngaySinh="", gioiTinh="", soDienThoai="", diaChi=""):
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
        input = Input()
        self.setMa(input.NhapChuoi("Nhap", "ma"))
        self.setHoTen(input.NhapChuoi("Nhap", "ho ten"))
        self.setNgaySinh(input.NhapNgay("Nhap ngay sinh"))
        self.setGioiTinh(input.NhapChuoi("Nhap", "gioi tinh"))
        self.setSoDienThoai(input.NhapChuoi("Nhap", "so dien thoai"))
        self.setDiaChi(input.NhapChuoi("Nhap", "dia chi"))

    def HienThiThongTin(self):
        print("Mã: ", self.getMa(), sep="")
        print("Họ tên: ", self.getHoTen(), sep="")
        print("Ngày sinh: ", self.getNgaySinh(), sep="")
        print("Giới tính: ", self.getGioiTinh(), sep="")
        print("Số điện thoại: ", self.getSoDienThoai(), sep="")
        print("Địa chỉ: ", self.getDiaChi(), sep="")

    @abstractmethod
    def Nhap(self):
        pass

    @abstractmethod
    def HienThi(self):
        pass
