from ChiTietDonThuoc import ChiTietDonThuoc
from DanhSach import DanhSach
from IHienThi import IHienThi

class DonThuoc(IHienThi):
    def __init__(self, maDonThuoc = "", ngayKeDon = ""):
        self._sMaDonThuoc = ""
        self._sNgayKeDon = ""
        self._lDanhSach = DanhSach()
        self.setMaDonThuoc(maDonThuoc)
        self.setNgayKeDon(ngayKeDon)

    def getMaDonThuoc(self):
        return self._sMaDonThuoc
    
    def setMaDonThuoc(self, value):
        self._sMaDonThuoc = value

    def getNgayKeDon(self):
        return self._sNgayKeDon
    
    def setNgayKeDon(self, value):
        self._sNgayKeDon = value

    def getDanhSach(self):
        return self._lDanhSach
    
    def setDanhSach(self, value):
        self._lDanhSach = value

    def ThemThuoc(self, chiTiet):
        self.getDanhSach().Them(chiTiet)

    def __mul__(self, chiTiet):
        if chiTiet is not None:
            self.ThemThuoc(chiTiet)
        return self
    
    def XoaThuoc(self, viTri):
        return self.getDanhSach().XoaTaiViTri(viTri)
    
    def TinhTongTien(self):
        ketQua = 0
        for i in range(0, self.getDanhSach().SoLuong()):
            chiTiet = self.getDanhSach().LayTaiViTri(i)
            if chiTiet is not None:
                ketQua += chiTiet.TinhThanhTien()
        return ketQua
    
    def HienThi(self):
        print("Ma don thuoc: ", self.getMaDonThuoc(), sep = "")
        print("Ngay ke don: ", self.getNgayKeDon(), sep = "")
        print("Danh sach don thuoc")
        if self.getDanhSach().SoLuong() == 0:
            print("Khong co thuoc trong don thuoc!")
        else:
            self.getDanhSach().HienThi()
            print("Tong tien thuoc: ", self.TinhTongTien(), sep = "")