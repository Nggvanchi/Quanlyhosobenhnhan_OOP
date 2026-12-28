from Input import Input
from Nguoi import Nguoi

class DieuDuong(Nguoi):
    def __init__(self, ma = "", hoTen = "", ngaySinh = "", gioiTinh = "", soDienThoai = "", 
                 diaChi="", khoa="", caTruc="", soNamKinhNghiem = 0):
        super().__init__(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi)
        self.setKhoa(khoa)
        self.setCaTruc(caTruc)
        self.setSoNamKinhNghiem(soNamKinhNghiem)

    def getKhoa(self):
        return self._sKhoa
    
    def setKhoa(self, value):
        self._sKhoa = value

    def getCaTruc(self):
        return self._sCaTruc
    
    def setCaTruc(self, value):
        self._sCaTruc = value

    def getSoNamKinhNghiem(self):
        return self._iSoNamKinhNghiem
    
    def setSoNamKinhNghiem(self, value):
        self._iSoNamKinhNghiem = value

    def Nhap(self):
        self.NhapThongTin()
        input = Input()
        self.setKhoa(input.NhapChuoi("Nhap", "khoa"))
        self.setCaTruc(input.NhapChuoi("Nhap", "ca truc"))
        self.setSoNamKinhNghiem(input.NhapSoNguyen("Nhap so nam kinh nghiem: "))

    def HienThiDong(self):
        self.HienThiThongTinDong("Dieu duong")
        print("Khoa: " + self.getKhoa() +
              "; Ca truc: " + self.getCaTruc() +
              "; So nam kinh nghiem: " + str(self.getSoNamKinhNghiem()))

    def HienThi(self):
        print("===== DIEU DUONG =====")
        self.HienThiThongTin()
        print("Khoa: " + self.getKhoa())
        print("Ca truc: " + self.getCaTruc())
        print("So nam kinh nghiem: " + str(self.getSoNamKinhNghiem()))