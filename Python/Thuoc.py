from IHienThi import IHienThi
from Input import Input

class Thuoc(IHienThi):
    def __init__(self, maThuoc = "", tenThuoc = "", donViTinh = "", donGia = 0, congDung = ""):
        self.setMaThuoc(maThuoc)
        self.setTenThuoc(tenThuoc)
        self.setDonViTinh(donViTinh)
        self.setDonGia(donGia)
        self.setCongDung(congDung)

    def getMaThuoc(self):
        return self._sMaThuoc
    
    def setMaThuoc(self, value):
        self._sMaThuoc = value

    def getTenThuoc(self):
        return self._sTenThuoc
    
    def setTenThuoc(self, value):
        self._sTenThuoc = value

    def getDonViTinh(self):
        return self._sDonViTinh
    
    def setDonViTinh(self, value):
        self._sDonViTinh = value

    def getDonGia(self):
        return self._dDonGia
    
    def setDonGia(self, value):
        self._dDonGia = value

    def getCongDung(self):
        return self._sCongDung
    
    def setCongDung(self, value):
        self._sCongDung = value

    def Nhap(self, input):
        self.setMaThuoc(input.NhapChuoi("Nhap ma", "thuoc"))
        self.setTenThuoc(input.NhapChuoi("Nhap ten", "thuoc"))
        self.setDonViTinh(input.NhapChuoi("Nhap don vi tinh", ""))
        self.setDonGia(input.NhapSoThucDuong("Nhap don gia: "))
        self.setCongDung(input.NhapChuoi("Nhap cong dung cua thuoc", self.getTenThuoc()))

    def HienThi(self):
        print("===== THUOC =====")
        print("Ma thuoc: ", self.getMaThuoc(), sep="")
        print("Ten thuoc: ", self.getTenThuoc(), sep="")
        print("Don vi tinh: ", self.getDonViTinh(), sep="")
        print("Don gia: ", self.getDonGia(), "VND", sep="")
        print("Cong dung: ", self.getCongDung(), sep="")