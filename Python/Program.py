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

nhap = Input()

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
    ma = nhap.NhapChuoi("Nhap ma", "can tim")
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
        choice = nhap.NhapSoNguyen("Nhap lua chon: ")
        if choice == 0:
            return
        if choice == 1:
            PhongKham.HienThiBenhNhan()
            return
        if choice == 2:
            PhongKham.HienThiBacSi()
            return
        if choice == 3:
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
        choice = nhap.NhapSoNguyen("Nhap lua chon: ")
        if choice == 0:
            return
        if choice == 1:
            CapNhatBenhNhan()
            return
        if choice == 2:
            CapNhatPhiKham()
            return
        if choice == 3:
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
    ma = nhap.NhapChuoi("Nhap ma", "benh nhan can cap nhat")
    thongTinMoi = BenhNhan()
    thongTinMoi.Nhap()
    if PhongKham.CapNhatBenhNhan(ma, thongTinMoi):
        if DuLieu.GhiDataNguoi():
            print("Cap nhat thanh cong!")
    else:
        print("Cap nhat that bai!")

def ThemBacSi():
    bacSi = BacSi()
    bacSi.Nhap()
    if PhongKham.ThemBacSi(bacSi):
        if DuLieu.GhiDataNguoi():
            print("Them bac si thanh cong!")
    else:
        print("Them bac si that bai!")

def CapNhatPhiKham():
    ma = nhap.NhapChuoi("Nhap ma", "bac si")
    if PhongKham.TimBacSi(ma) is None:
        print("Khong tim thay bac si!")
        return
    phiKham = nhap.NhapSoThucDuong("Nhap phi kham moi (VND): ")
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
    ma = nhap.NhapChuoi("Nhap ma", "dieu duong")
    caTruc = nhap.NhapChuoi("Nhap", "ca truc moi")
    if PhongKham.CapNhatCaTruc(ma, caTruc):
        if DuLieu.GhiDataNguoi():
            print("Cap nhat ca truc thanh cong!")
    else:
        print("Cap nhat ca truc that bai!")

def ThemThuoc():
    thuoc = Thuoc()
    thuoc.Nhap(nhap)
    if PhongKham.ThemThuoc(thuoc):
        if DuLieu.GhiDataThuoc():
            print("Them thuoc thanh cong!")
    else:
        print("Them thuoc that bai!")

def LapDonThuoc(phieuKham):
    if PhongKham.getDsThuoc().SoLuong() == 0:
        print("Danh muc thuoc rong. Phieu kham se khong co don thuoc.")
        return
    soLuong = nhap.NhapSoNguyen("Nhap so dong thuoc (0 neu khong ke): ")
    if soLuong == 0:
        return
    donThuoc = DonThuoc(phieuKham.getMaPhieuKham(), phieuKham.getNgayKham())
    for _ in range(soLuong):
        ma = nhap.NhapChuoi("Nhap ma", "thuoc")
        thuoc = PhongKham.TimThuoc(ma)
        while thuoc is None:
            print("Khong tim thay thuoc! Vui long nhap lai.")
            ma = nhap.NhapChuoi("Nhap ma", "thuoc")
            thuoc = PhongKham.TimThuoc(ma)
        chiTiet = ChiTietDonThuoc()
        chiTiet.Nhap(nhap, thuoc)
        donThuoc = donThuoc * chiTiet
    phieuKham.LapDonThuoc(donThuoc)

def LapPhieuKham():
    benhNhan = PhongKham.TimBenhNhan(nhap.NhapChuoi("Nhap ma", "benh nhan"))
    if benhNhan is None:
        print("Khong tim thay benh nhan!")
        return
    bacSi = PhongKham.TimBacSi(nhap.NhapChuoi("Nhap ma", "bac si"))
    if bacSi is None:
        print("Khong tim thay bac si!")
        return
    phieuKham = PhieuKham()
    phieuKham.Nhap(nhap, benhNhan, bacSi)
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
    PhongKham.XemLichSuKham(nhap.NhapChuoi("Nhap ma", "benh nhan"))

def main():
    try:
        DuLieu.DocDuLieu()
    except (OSError, ValueError, IndexError) as ex:
        print("Khong the doc du lieu: " + str(ex))
        return
    chucNang = {
        1: ThemBenhNhan,
        2: ThemBacSi,
        3: ThemDieuDuong,
        4: TimKiemTheoMa,
        5: PhongKham.HienThiNguoi,
        6: HienThiDanhSachTheoLoai,
        7: CapNhatThongTin,
        8: ThemThuoc,
        9: PhongKham.HienThiThuoc,
        10: LapPhieuKham,
        11: XemLichSuKham,
    }
    while True:
        HienThiMenu()
        choice = nhap.NhapSoNguyen("Nhap lua chon: ")
        if choice == 0:
            return
        xuLy = chucNang.get(choice)
        if xuLy is None:
            print("Vui long nhap lai!")
        else:
            xuLy()
        print()

if __name__ == "__main__":
    main()
