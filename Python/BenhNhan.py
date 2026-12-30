from Input import Input
from Nguoi import Nguoi

class BenhNhan(Nguoi):
    def __init__(self, ma = "", hoTen = "", ngaySinh = "", gioiTinh = "", soDienThoai = "", 
                diaChi = "", tienSuBenh = "", nhomMau = "", soBHYT = ""):
        super().__init__(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi)
        self.setTienSuBenh(tienSuBenh)
        self.setNhomMau(nhomMau)
        self.setSoBHYT(soBHYT)

    def getTienSuBenh(self):
        return self._sTienSuBenh
    
    def setTienSuBenh(self, value):
        self._sTienSuBenh = value

    def getNhomMau(self):
        return self._sNhomMau
    
    def setNhomMau(self, value):
        self._sNhomMau = value

    def getSoBHYT(self):
        return self._sSoBHYT
    
    def setSoBHYT(self, value):
        self._sSoBHYT = value

    def Nhap(self):
        self.setMa(Input.NhapChuoi("Nhap", "ma"))
        self.NhapThongTinCapNhat()

    def NhapThongTinCapNhat(self):
        self.NhapThongTinCaNhan()
        self.setTienSuBenh(Input.NhapChuoi("Nhap", "tien su benh"))
        self.setNhomMau(Input.NhapChuoi("Nhap", "nhom mau"))
        self.setSoBHYT(Input.NhapChuoi("Nhap", "so BHYT"))

    def HienThiDong(self):
        self.HienThiThongTinDong("Benh nhan")
        print("Tien su benh: " + self.getTienSuBenh() + 
              "; Nhom mau: " + self.getNhomMau() + 
              "; So BHYT: " + self.getSoBHYT())

    def HienThi(self):
        print("===== BENH NHAN =====")
        self.HienThiThongTin()
        print("Tien su benh: " + self.getTienSuBenh())
        print("Nhom mau: " + self.getNhomMau())
        print("So BHYT: " + self.getSoBHYT())