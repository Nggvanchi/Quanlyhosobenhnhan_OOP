from BacSi import BacSi
from BenhNhan import BenhNhan
from ChiTietDonThuoc import ChiTietDonThuoc
from DieuDuong import DieuDuong
from DonThuoc import DonThuoc
from DuLieu import DuLieu
from Input import Input
from PhieuKham import PhieuKham
from PhongKham import PhongKham
from Thuoc import Thuoc

def HienThiMenu():
    print("===== QUAN LY HO SO BENH NHAN =====")
    print("1. Them benh nhan")
    print("2. Them bac si")
    print("3. Them dieu duong")
    print("4. Tim kiem theo ma")
    print("5. Hien thi tat ca")
    print("6. Hien thi danh sach theo loai")
    print("7. Cap nhat thong tin")
    print("8. Them thuoc")
    print("9. Hien thi danh muc thuoc")
    print("10. Lap phieu kham va don thuoc")
    print("11. Xem lich su kham")
    print("0. Thoat")

def TimKiemTheoMa():
    ma = Input.NhapChuoi("Nhap ma", "can tim")
    timThay = False
    dsNguoi = PhongKham.getDsNguoi()
    for i in range(dsNguoi.SoLuong()):
        nguoi = dsNguoi.LayTaiViTri(i)
        if nguoi.getMa() == ma:
            nguoi.HienThi()
            timThay = True
    if not timThay:
        print("Khong tim thay nguoi co ma nay!")

def HienThiDanhSachTheoLoai():
    while True:
        print("===== HIEN THI DANH SACH THEO LOAI =====")
        print("1. Danh sach benh nhan")
        print("2. Danh sach bac si")
        print("3. Danh sach dieu duong")
        print("0. Quay lai")
        luachon = Input.NhapSoNguyen("Nhap lua chon: ")
        if luachon == 0:
            return
        if luachon == 1:
            PhongKham.HienThiBenhNhan()
            return
        if luachon == 2:
            PhongKham.HienThiBacSi()
            return
        if luachon == 3:
            PhongKham.HienThiDieuDuong()
            return
        print("Vui long nhap lai!")

def CapNhatThongTin():
    while True:
        print("===== CAP NHAT THONG TIN =====")
        print("1. Cap nhat thong tin benh nhan")
        print("2. Cap nhat phi kham bac si")
        print("3. Cap nhat ca truc dieu duong")
        print("0. Quay lai")
        luachon = Input.NhapSoNguyen("Nhap lua chon: ")
        if luachon == 0:
            return
        if luachon == 1:
            CapNhatBenhNhan()
            return
        if luachon == 2:
            CapNhatPhiKham()
            return
        if luachon == 3:
            CapNhatCaTruc()
            return
        print("Vui long nhap lai!")

def ThemBenhNhan():
    benhNhan = BenhNhan()
    benhNhan.Nhap()
    if PhongKham.ThemBenhNhan(benhNhan):
        if DuLieu.GhiDataNguoi():
            print("Them benh nhan thanh cong!")
    else:
        print("Them benh nhan that bai!")

def CapNhatBenhNhan():
    maBN = Input.NhapChuoi("Nhap ma", "benh nhan can cap nhat")
    if PhongKham.TimBenhNhan(maBN) is None:
        print("Khong tim thay benh nhan!")
        return
    thongTinMoi = BenhNhan()
    thongTinMoi.NhapThongTinCapNhat()
    if not PhongKham.CapNhatBenhNhan(maBN, thongTinMoi):
        print("Cap nhat that bai!")
        return
    if DuLieu.GhiDataNguoi():
        print("Cap nhat thanh cong!")

def ThemBacSi():
    bacSi = BacSi()
    bacSi.Nhap()
    if PhongKham.ThemBacSi(bacSi):
        if DuLieu.GhiDataNguoi():
            print("Them bac si thanh cong!")
    else:
        print("Them bac si that bai!")

def CapNhatPhiKham():
    ma = Input.NhapChuoi("Nhap ma", "bac si")
    if PhongKham.TimBacSi(ma) is None:
        print("Khong tim thay bac si!")
        return
    phiKham = Input.NhapSoThucDuong("Nhap phi kham moi (VND): ")
    if PhongKham.CapNhatPhiKham(ma, phiKham):
        if DuLieu.GhiDataNguoi():
            print("Cap nhat phi kham thanh cong!")
    else:
        print("Cap nhat phi kham that bai!")

def ThemDieuDuong():
    dieuDuong = DieuDuong()
    dieuDuong.Nhap()
    if PhongKham.ThemDieuDuong(dieuDuong):
        if DuLieu.GhiDataNguoi():
            print("Them dieu duong thanh cong!")
    else:
        print("Them dieu duong that bai!")

def CapNhatCaTruc():
    ma = Input.NhapChuoi("Nhap ma", "dieu duong")
    caTruc = Input.NhapChuoi("Nhap", "ca truc moi")
    if PhongKham.CapNhatCaTruc(ma, caTruc):
        if DuLieu.GhiDataNguoi():
            print("Cap nhat ca truc thanh cong!")
    else:
        print("Cap nhat ca truc that bai!")

def ThemThuoc():
    thuoc = Thuoc()
    thuoc.Nhap()
    if PhongKham.ThemThuoc(thuoc):
        if DuLieu.GhiDataThuoc():
            print("Them thuoc thanh cong!")
    else:
        print("Them thuoc that bai!")

def LapDonThuoc(phieuKham):
    if PhongKham.getDsThuoc().SoLuong() == 0:
        print("Danh muc thuoc rong. Phieu kham se khong co don thuoc.")
        return
    soLuong = Input.NhapSoNguyen("Nhap so dong thuoc (0 neu khong ke): ")
    if soLuong == 0:
        return
    donThuoc = DonThuoc(phieuKham.getMaPhieuKham(), phieuKham.getNgayKham())
    for _ in range(soLuong):
        ma = Input.NhapChuoi("Nhap ma", "thuoc")
        thuoc = PhongKham.TimThuoc(ma)
        while thuoc is None:
            print("Khong tim thay thuoc! Vui long nhap lai.")
            ma = Input.NhapChuoi("Nhap ma", "thuoc")
            thuoc = PhongKham.TimThuoc(ma)
        chiTiet = ChiTietDonThuoc()
        chiTiet.Nhap(thuoc)
        donThuoc = donThuoc * chiTiet
    phieuKham.LapDonThuoc(donThuoc)

def LapPhieuKham():
    benhNhan = PhongKham.TimBenhNhan(Input.NhapChuoi("Nhap ma", "benh nhan"))
    if benhNhan is None:
        print("Khong tim thay benh nhan!")
        return
    bacSi = PhongKham.TimBacSi(Input.NhapChuoi("Nhap ma", "bac si"))
    if bacSi is None:
        print("Khong tim thay bac si!")
        return
    phieuKham = PhieuKham()
    phieuKham.Nhap(benhNhan, bacSi)
    if PhongKham.TimPhieuKham(phieuKham.getMaPhieuKham()) is not None:
        print("Ma phieu kham da ton tai!")
        return
    LapDonThuoc(phieuKham)
    if PhongKham.LapPhieuKham(phieuKham):
        if DuLieu.GhiDataPhieuKham():
            print("Lap phieu kham thanh cong!")
    else:
        print("Lap phieu kham that bai!")

def XemLichSuKham():
    PhongKham.XemLichSuKham(Input.NhapChuoi("Nhap ma", "benh nhan"))

def main():
    try:
        DuLieu.DocDuLieu()
    except (OSError, ValueError, IndexError) as ex:
        print("Khong the doc du lieu: " + str(ex))
        return
    while True:
        HienThiMenu()
        luaChon = Input.NhapSoNguyen("Nhap lua chon: ")
        if luaChon == 0:
            return
        elif luaChon == 1:
            ThemBenhNhan()
        elif luaChon == 2:
            ThemBacSi()
        elif luaChon == 3:
            ThemDieuDuong()
        elif luaChon == 4:
            TimKiemTheoMa()
        elif luaChon == 5:
            PhongKham.HienThiNguoi()
        elif luaChon == 6:
            HienThiDanhSachTheoLoai()
        elif luaChon == 7:
            CapNhatThongTin()
        elif luaChon == 8:
            ThemThuoc()
        elif luaChon == 9:
            PhongKham.HienThiThuoc()
        elif luaChon == 10:
            LapPhieuKham()
        elif luaChon == 11:
            XemLichSuKham()
        else:
            print("Vui long nhap lai!")
        print()

if __name__ == "__main__":
    main()
