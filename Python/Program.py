from BacSi import BacSi
from BenhNhan import BenhNhan
from ChiTietDonThuoc import ChiTietDonThuoc
from DanhSach import DanhSach
from DieuDuong import DieuDuong
from DonThuoc import DonThuoc
from Input import Input
from PhieuKham import PhieuKham
from Thuoc import Thuoc
from PhongKham import PhongKham
from datetime import date

input = Input()
danhSachDonThuoc = DanhSach()

def HienThiMenu():
    print("===== QUAN LY HO SO BENH NHAN =====")
    print("1. Them benh nhan")
    print("2. Hien thi danh sach benh nhan")
    print("3. Tim benh nhan")
    print("4. Cap nhat benh nhan")
    print("5. Them bac si")
    print("6. Hien thi danh sach bac si")
    print("7. Tim bac si")
    print("8. Dat lich hen")
    print("9. Hien thi danh sach lich hen")
    print("10. Huy lich hen")
    print("11. Hoan thanh lich hen")
    print("12. Them thuoc")
    print("13. Hien thi danh muc thuoc")
    print("14. Lap don thuoc")
    print("15. Hien thi danh sach don thuoc")
    print("16. Lap phieu kham")
    print("17. Hien thi danh sach phieu kham")
    print("18. Xem lich su kham")
    print("19. Thong ke doanh thu")
    print("20. Them dieu duong")
    print("21. Hien thi danh sach dieu duong")
    print("22. Tim dieu duong")
    print("23. Cap nhat ca truc dieu duong")
    print("24. Hien thi tat ca benh nhan, bac si, dieu duong")
    print("0. Thoat")

def ThemBenhNhan():
    benhNhan = BenhNhan()
    benhNhan.Nhap()
    if PhongKham.ThemBenhNhan(benhNhan):
        print("Them benh nhan thanh cong!")
    else:
        print("Them benh nhan that bai!")

def TimBenhNhan():
    maBN = input.NhapChuoi("Nhap ma", "benh nhan")
    benhNhan = PhongKham.TimBenhNhan(maBN)
    if benhNhan is not None:
        benhNhan.HienThi()
    else:
        print("Khong tim thay benh nhan!")

def CapNhatBenhNhan():
    maBN = input.NhapChuoi("Nhap ma", "benh nhan can cap nhat")
    thongTinMoi = BenhNhan()
    thongTinMoi.Nhap()
    if PhongKham.CapNhatBenhNhan(maBN, thongTinMoi):
        print("Cap nhat thanh cong!")
    else:
        print("Cap nhat that bai!")

def ThemBacSi():
    bacSi = BacSi()
    bacSi.Nhap()
    if PhongKham.ThemBacSi(bacSi):
        print("Them bac si thanh cong!")
    else:
        print("Them bac si that bai!")

def TimBacSi():
    maBS = input.NhapChuoi("Nhap ma", "bac si")
    bacSi = PhongKham.TimBacSi(maBS)
    if bacSi is not None:
        bacSi.HienThi()
    else:
        print("Khong tim thay bac si!")

def ThemDieuDuong():
    dieuDuong = DieuDuong()
    dieuDuong.Nhap()
    if PhongKham.ThemDieuDuong(dieuDuong):
        print("Them dieu duong thanh cong!")
    else:
        print("Them dieu duong that bai!")

def TimDieuDuong():
    maDD = input.NhapChuoi("Nhap ma", "dieu duong")
    dieuDuong = PhongKham.TimDieuDuong(maDD)
    if dieuDuong is not None:
        dieuDuong.HienThi()
    else:
        print("Khong tim thay dieu duong!")

def CapNhatCaTruc():
    maDD = input.NhapChuoi("Nhap ma", "dieu duong")
    caTruc = input.NhapChuoi("Nhap", "ca truc moi")
    if PhongKham.CapNhatCaTruc(maDD, caTruc):
        print("Cap nhat ca truc thanh cong!")
    else:
        print("Cap nhat ca truc that bai!")

def HuyLichHen():
    maBN = input.NhapChuoi("Nhap ma", "lich hen")
    if PhongKham.HuyLichHen(maBN):
        print("Huy lich thanh cong!")
    else:
        print("Huy lich that bai!")

def HoanThanhLichHen():
    maBN = input.NhapChuoi("Nhap ma", "lich hen")
    if PhongKham.HoanThanhLichHen(maBN):
        print("Hoan thanh lich hen!")
    else:
        print("Khong the hoan thanh lich hen!")

def ThemThuoc():
    thuoc = Thuoc()
    thuoc.Nhap(input)
    if PhongKham.ThemThuoc(thuoc):
        print("Them thuoc thanh cong!")
    else:
        print("Them thuoc that bai!")

def LapDonThuoc():
    maDon = input.NhapChuoi("Nhap ma", "don thuoc")
    donThuoc = DonThuoc(maDon, date.today().strftime("%d/%m/%Y"))
    soLuong = input.NhapSoNguyenDuong("Nhap so luong thuoc: ")
    for i in range(1, soLuong + 1):
        maThuoc = input.NhapChuoi("Nhap ma", "thuoc")
        thuoc = PhongKham.TimThuoc(maThuoc)
        if thuoc is None:
            print("Khong tim thay thuoc!")
        else:
            chiTiet = ChiTietDonThuoc()
            chiTiet.Nhap(input, thuoc)
            donThuoc = donThuoc * chiTiet
    if donThuoc.getDanhSach().SoLuong() == 0:
        print("Don khong co thuoc!")
    else:
        danhSachDonThuoc.Them(donThuoc)
        print("Lap don thuoc thanh cong!")

def LapPhieuKham():
    phieuKham = PhieuKham()
    phieuKham.Nhap(input)
    if danhSachDonThuoc.SoLuong() > 0:
        print("0. Khong chon don thuoc")
        for i in range(0, danhSachDonThuoc.SoLuong()):
            print((i + 1), ". ", danhSachDonThuoc.LayTaiViTri(i).getMaDonThuoc(), sep="")
        luaChon = input.NhapSoNguyen("Chon don thuoc: ")
        if luaChon > danhSachDonThuoc.SoLuong():
            print("Lua chon khong hop le!")
            return
        if luaChon > 0:
            phieuKham.LapDonThuoc(danhSachDonThuoc.LayTaiViTri(luaChon - 1))
    if PhongKham.LapPhieuKham(phieuKham):
        print("Lap phieu kham thanh cong!")
    else:
        print("Lap phieu kham that bai!")


def main():
    while True:
        HienThiMenu()
        choice = input.NhapSoNguyen("Nhap lua chon: ")
        match choice:
            case 0:
                return
            case 1:
                ThemBenhNhan()
            case 2:
                PhongKham.HienThiBenhNhan()
            case 3:
                TimBenhNhan()
            case 4:
                CapNhatBenhNhan()
            case 5:
                ThemBacSi()
            case 6:
                PhongKham.HienThiBacSi()
            case 7:
                TimBacSi()
            case 8:
                if PhongKham.DatLichHen():
                    print("Dat lich thanh cong!")
                else:
                    print("Dat lich that bai!")
            case 9:
                PhongKham.HienThiLichHen()
            case 10:
                HuyLichHen()
            case 11:
                HoanThanhLichHen()
            case 12:
                ThemThuoc()
            case 13:
                PhongKham.HienThiThuoc()
            case 14:
                LapDonThuoc()
            case 15:
                danhSachDonThuoc.HienThi()
            case 16:
                LapPhieuKham()
            case 17:
                PhongKham.getDsPhieuKham().HienThi()
            case 18:
                PhongKham.XemLichSuKham(input.NhapChuoi("Nhap ma", "benh nhan"))
            case 19:
                print("Tong doanh thu: ", PhongKham.ThongKeDoanhThu(), " VND", sep="")
            case 20:
                ThemDieuDuong()
            case 21:
                PhongKham.HienThiDieuDuong()
            case 22:
                TimDieuDuong()
            case 23:
                CapNhatCaTruc()
            case 24:
                PhongKham.HienThiNguoi()
            case _:
                print("Vui long nhap lai!")
        print()


if __name__ == "__main__":
    main()
