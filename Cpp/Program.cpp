#include "BacSi.h"
#include "BenhNhan.h"
#include "ChiTietDonThuoc.h"
#include "DanhSach.h"
#include "DieuDuong.h"
#include "DonThuoc.h"
#include "Input.h"
#include "PhieuKham.h"
#include "PhongKham.h"
#include "Thuoc.h"
#include <ctime>
#include <iomanip>
#include <sstream>
#include <iostream>
#include <memory>

using namespace std;

Input input;
shared_ptr<DanhSach<DonThuoc>> danhSachDonThuoc = make_shared<DanhSach<DonThuoc>>();

string NgayHienTai()
{
    time_t now = time(nullptr);
    tm* ngay = localtime(&now);
    ostringstream result;
    result << put_time(ngay, "%d/%m/%Y");
    return result.str();
}

void HienThiMenu()
{
    cout << "===== QUAN LY HO SO BENH NHAN =====" << endl;
    cout << "1. Them benh nhan" << endl;
    cout << "2. Hien thi danh sach benh nhan" << endl;
    cout << "3. Tim benh nhan" << endl;
    cout << "4. Cap nhat benh nhan" << endl;
    cout << "5. Them bac si" << endl;
    cout << "6. Hien thi danh sach bac si" << endl;
    cout << "7. Tim bac si" << endl;
    cout << "8. Dat lich hen" << endl;
    cout << "9. Hien thi danh sach lich hen" << endl;
    cout << "10. Huy lich hen" << endl;
    cout << "11. Hoan thanh lich hen" << endl;
    cout << "12. Them thuoc" << endl;
    cout << "13. Hien thi danh muc thuoc" << endl;
    cout << "14. Lap don thuoc" << endl;
    cout << "15. Hien thi danh sach don thuoc" << endl;
    cout << "16. Lap phieu kham" << endl;
    cout << "17. Hien thi danh sach phieu kham" << endl;
    cout << "18. Xem lich su kham" << endl;
    cout << "19. Thong ke doanh thu" << endl;
    cout << "20. Them dieu duong" << endl;
    cout << "21. Hien thi danh sach dieu duong" << endl;
    cout << "22. Tim dieu duong" << endl;
    cout << "23. Cap nhat ca truc dieu duong" << endl;
    cout << "24. Hien thi tat ca benh nhan, bac si, dieu duong" << endl;
    cout << "0. Thoat" << endl;
}

void ThemBenhNhan()
{
    shared_ptr<BenhNhan> benhNhan = make_shared<BenhNhan>();
    benhNhan->Nhap();
    if (PhongKham::ThemBenhNhan(benhNhan)) cout << "Them benh nhan thanh cong!" << endl;
    else cout << "Them benh nhan that bai!" << endl;
}

void TimBenhNhan()
{
    string maBN = input.NhapChuoi("Nhap ma", "benh nhan");
    shared_ptr<BenhNhan> benhNhan = PhongKham::TimBenhNhan(maBN);
    if (benhNhan != nullptr) benhNhan->HienThi();
    else cout << "Khong tim thay benh nhan!" << endl;
}

void CapNhatBenhNhan()
{
    string maBN = input.NhapChuoi("Nhap ma", "benh nhan can cap nhat");
    shared_ptr<BenhNhan> thongTinMoi = make_shared<BenhNhan>();
    thongTinMoi->Nhap();
    if (PhongKham::CapNhatBenhNhan(maBN, thongTinMoi)) cout << "Cap nhat thanh cong!" << endl;
    else cout << "Cap nhat that bai!" << endl;
}

void ThemBacSi()
{
    shared_ptr<BacSi> bacSi = make_shared<BacSi>();
    bacSi->Nhap();
    if (PhongKham::ThemBacSi(bacSi)) cout << "Them bac si thanh cong!" << endl;
    else cout << "Them bac si that bai!" << endl;
}

void TimBacSi()
{
    string maBS = input.NhapChuoi("Nhap ma", "bac si");
    shared_ptr<BacSi> bacSi = PhongKham::TimBacSi(maBS);
    if (bacSi != nullptr) bacSi->HienThi();
    else cout << "Khong tim thay bac si!" << endl;
}

void ThemDieuDuong()
{
    shared_ptr<DieuDuong> dieuDuong = make_shared<DieuDuong>();
    dieuDuong->Nhap();
    if (PhongKham::ThemDieuDuong(dieuDuong)) cout << "Them dieu duong thanh cong!" << endl;
    else cout << "Them dieu duong that bai!" << endl;
}

void TimDieuDuong()
{
    string maDD = input.NhapChuoi("Nhap ma", "dieu duong");
    shared_ptr<DieuDuong> dieuDuong = PhongKham::TimDieuDuong(maDD);
    if (dieuDuong != nullptr) dieuDuong->HienThi();
    else cout << "Khong tim thay dieu duong!" << endl;
}

void CapNhatCaTruc()
{
    string maDD = input.NhapChuoi("Nhap ma", "dieu duong");
    string caTruc = input.NhapChuoi("Nhap", "ca truc moi");
    if (PhongKham::CapNhatCaTruc(maDD, caTruc)) cout << "Cap nhat ca truc thanh cong!" << endl;
    else cout << "Cap nhat ca truc that bai!" << endl;
}

void HuyLichHen()
{
    string maBN = input.NhapChuoi("Nhap ma", "lich hen");
    if (PhongKham::HuyLichHen(maBN)) cout << "Huy lich thanh cong!" << endl;
    else cout << "Huy lich that bai!" << endl;
}

void HoanThanhLichHen()
{
    string maBN = input.NhapChuoi("Nhap ma", "lich hen");
    if (PhongKham::HoanThanhLichHen(maBN)) cout << "Hoan thanh lich hen!" << endl;
    else cout << "Khong the hoan thanh lich hen!" << endl;
}

void ThemThuoc()
{
    shared_ptr<Thuoc> thuoc = make_shared<Thuoc>();
    thuoc->Nhap(input);
    if (PhongKham::ThemThuoc(thuoc)) cout << "Them thuoc thanh cong!" << endl;
    else cout << "Them thuoc that bai!" << endl;
}

void LapDonThuoc()
{
    string maDon = input.NhapChuoi("Nhap ma", "don thuoc");
    shared_ptr<DonThuoc> donThuoc = make_shared<DonThuoc>(maDon, NgayHienTai());
    int soLuong = input.NhapSoNguyenDuong("Nhap so luong thuoc: ");
    for (int i = 1; i <= soLuong; i++)
    {
        string maThuoc = input.NhapChuoi("Nhap ma", "thuoc");
        shared_ptr<Thuoc> thuoc = PhongKham::TimThuoc(maThuoc);
        if (thuoc == nullptr)
            cout << "Khong tim thay thuoc!" << endl;
        else
        {
            shared_ptr<ChiTietDonThuoc> chiTiet = make_shared<ChiTietDonThuoc>();
            chiTiet->Nhap(input, thuoc);
            donThuoc = donThuoc * chiTiet;
        }
    }
    if (donThuoc->getDanhSach()->SoLuong() == 0)
        cout << "Don khong co thuoc!" << endl;
    else
    {
        danhSachDonThuoc->Them(donThuoc);
        cout << "Lap don thuoc thanh cong!" << endl;
    }
}

void LapPhieuKham()
{
    shared_ptr<PhieuKham> phieuKham = make_shared<PhieuKham>();
    phieuKham->Nhap(input);
    if (danhSachDonThuoc->SoLuong() > 0)
    {
        cout << "0. Khong chon don thuoc" << endl;
        for (int i = 0; i < danhSachDonThuoc->SoLuong(); i++)
            cout << (i + 1) << ". " << danhSachDonThuoc->LayTaiViTri(i)->getMaDonThuoc() << endl;
        int luaChon = input.NhapSoNguyen("Chon don thuoc: ");
        if (luaChon > danhSachDonThuoc->SoLuong())
        {
            cout << "Lua chon khong hop le!" << endl;
            return;
        }
        if (luaChon > 0)
            phieuKham->LapDonThuoc(danhSachDonThuoc->LayTaiViTri(luaChon - 1));
    }
    if (PhongKham::LapPhieuKham(phieuKham)) cout << "Lap phieu kham thanh cong!" << endl;
    else cout << "Lap phieu kham that bai!" << endl;
}

int main()
{
    cout << setprecision(15);
    while (true)
    {
        HienThiMenu();
        int choice = input.NhapSoNguyen("Nhap lua chon: ");
        switch (choice)
        {
            case 0: return 0;
            case 1: ThemBenhNhan(); break;
            case 2: PhongKham::HienThiBenhNhan(); break;
            case 3: TimBenhNhan(); break;
            case 4: CapNhatBenhNhan(); break;
            case 5: ThemBacSi(); break;
            case 6: PhongKham::HienThiBacSi(); break;
            case 7: TimBacSi(); break;
            case 8:
                if (PhongKham::DatLichHen()) cout << "Dat lich thanh cong!" << endl;
                else cout << "Dat lich that bai!" << endl;
                break;
            case 9: PhongKham::HienThiLichHen(); break;
            case 10: HuyLichHen(); break;
            case 11: HoanThanhLichHen(); break;
            case 12: ThemThuoc(); break;
            case 13: PhongKham::HienThiThuoc(); break;
            case 14: LapDonThuoc(); break;
            case 15: danhSachDonThuoc->HienThi(); break;
            case 16: LapPhieuKham(); break;
            case 17: PhongKham::getDsPhieuKham()->HienThi(); break;
            case 18:
                PhongKham::XemLichSuKham(input.NhapChuoi("Nhap ma", "benh nhan"));
                break;
            case 19:
                cout << "Tong doanh thu: " << PhongKham::ThongKeDoanhThu() << " VND" << endl;
                break;
            case 20: ThemDieuDuong(); break;
            case 21: PhongKham::HienThiDieuDuong(); break;
            case 22: TimDieuDuong(); break;
            case 23: CapNhatCaTruc(); break;
            case 24: PhongKham::HienThiNguoi(); break;
            default: cout << "Vui long nhap lai!" << endl; break;
        }
        cout << endl;
    }
}
