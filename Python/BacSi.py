from Input import Input
from Nguoi import Nguoi

class BacSi(Nguoi):
    def __init__(self, ma = "", hoTen = "", ngaySinh = "", gioiTinh = "", soDienThoai = "", 
                 diaChi = "", chuyenKhoa = "", soNamKinhNghiem = 0, phiKham = 0.0):
        super().__init__(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi)
        self.setChuyenKhoa(chuyenKhoa)
        self.setSoNamKinhNghiem(soNamKinhNghiem)
        self.setPhiKham(phiKham)

    def getChuyenKhoa(self):
        return self._sChuyenKhoa
    
    def setChuyenKhoa(self, value):
        self._sChuyenKhoa = value

    def getSoNamKinhNghiem(self):
        return self._iSoNamKinhNghiem
    
    def setSoNamKinhNghiem(self, value):
        self._iSoNamKinhNghiem = value

    def getPhiKham(self):
        return self._dPhiKham
    
    def setPhiKham(self, value):
        self._dPhiKham = value

    def Nhap(self):
        self.NhapThongTin()
        input = Input()
        self.setChuyenKhoa(input.NhapChuoi("Nhap", "chuyen khoa"))
        self.setSoNamKinhNghiem(input.NhapSoNguyenDuong("Nhap so nam kinh nghiem: "))
        self.setPhiKham(input.NhapSoThucDuong("Nhap phi kham (VND): "))

    def HienThiDong(self):
        self.HienThiThongTinDong("Bac si")
        print("Chuyen khoa: " + self.getChuyenKhoa() + 
              "; So nam kinh nghiem: " + str(self.getSoNamKinhNghiem()) + 
              "; Phi kham: " + str(self.getPhiKham()) + " VND")
        
    def HienThi(self):
        print("===== BAC SI =====")
        self.HienThiThongTin()
        print("Chuyen khoa: " + self.getChuyenKhoa())
        print("So nam kinh nghiem: " + str(self.getSoNamKinhNghiem()))
        print("Phi kham: " + str(self.getPhiKham()) + " VND")