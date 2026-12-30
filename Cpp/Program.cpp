#include "PhongKham.h"
#include "ChiTietDonThuoc.h"
#include "DuLieu.h"
#include <iomanip>

using namespace std;

static void HienThiMenu(){
    cout << "======== QUAN LY HO SO BENH NHAN ========" << endl;
    cout << "1. Them benh nhan" << endl;
    cout << "2. Them bac si" << endl;
    cout << "3. Them dieu duong" << endl;
    cout << "4. Tim kiem theo ma" << endl;
    cout << "5. Hien thi tat ca" << endl;
    cout << "6. Hien thi danh sach theo loai" << endl;
    cout << "7. Cap nhat thong tin" << endl;
    cout << "8. Them thuoc" << endl;
    cout << "9. Hien thi danh muc thuoc" << endl;
    cout << "10. Lap phieu kham va don thuoc" << endl;
    cout << "11. Xem lich su kham" << endl;
    cout << "0. Thoat" << endl;
}
static void TimKiemTheoMa(){
    string ma = Input::NhapChuoi("Nhap ma", "can tim");
    bool timThay = false;
    for (int i = 0; i < PhongKham::getDsNguoi().SoLuong(); i++){
        Nguoi* nguoi = PhongKham::getDsNguoi().LayTaiViTri(i);
        if (nguoi->getMa() == ma){
            nguoi->HienThi();
            timThay = true;
        }
    }
    if (!timThay)
        cout << "Khong tim thay nguoi co ma nay!" << endl;
}
static void HienThiDanhSachTheoLoai(){
    while (true){
        cout << "===== HIEN THI DANH SACH THEO LOAI =====" << endl;
        cout << "1. Danh sach benh nhan" << endl;
        cout << "2. Danh sach bac si" << endl;
        cout << "3. Danh sach dieu duong" << endl;
        cout << "0. Quay lai" << endl;
        int luachon = Input::NhapSoNguyen("Nhap lua chon: ");
        switch (luachon){
            case 0: return;
            case 1: PhongKham::HienThiBenhNhan(); return;
            case 2: PhongKham::HienThiBacSi(); return;
            case 3: PhongKham::HienThiDieuDuong(); return;
            default: cout << "Vui long nhap lai!" << endl; break;
        }
    }
}
static void ThemBenhNhan(){
    BenhNhan thongTin;
    thongTin.Nhap();
    BenhNhan* benhNhan = new BenhNhan(thongTin);
    if (PhongKham::ThemBenhNhan(benhNhan)){
        if (DuLieu::GhiDataNguoi())
            cout << "Them benh nhan thanh cong!" << endl;
    } else {
        delete benhNhan;
        cout << "Them benh nhan that bai!" << endl;
    }
}
static void CapNhatBenhNhan(){
    string maBN = Input::NhapChuoi("Nhap ma", "benh nhan can cap nhat");
    if (PhongKham::TimBenhNhan(maBN) == nullptr){
        cout << "Khong tim thay benh nhan!" << endl;
        return;
    }
    BenhNhan thongTinMoi;
    thongTinMoi.NhapThongTinCapNhat();
    if (!PhongKham::CapNhatBenhNhan(maBN, thongTinMoi)){
        cout << "Cap nhat that bai!" << endl;
        return;
    }
    if (DuLieu::GhiDataNguoi()) cout << "Cap nhat thanh cong!" << endl;
}
static void ThemBacSi(){
    BacSi thongTin;
    thongTin.Nhap();
    BacSi* bacSi = new BacSi(thongTin);
    if (PhongKham::ThemBacSi(bacSi)){
        if (DuLieu::GhiDataNguoi())
            cout << "Them bac si thanh cong!" << endl;
    } else {
        delete bacSi;
        cout << "Them bac si that bai!" << endl;
    }
}
static void CapNhatPhiKham(){
    string maBS = Input::NhapChuoi("Nhap ma", "bac si");
    if (PhongKham::TimBacSi(maBS) == nullptr){
        cout << "Khong tim thay bac si!" << endl;
        return;
    }
    double phiKham = Input::NhapSoThucDuong("Nhap phi kham moi (VND): ");
    if (PhongKham::CapNhatPhiKham(maBS, phiKham)){
        if (DuLieu::GhiDataNguoi())
            cout << "Cap nhat phi kham thanh cong!" << endl;
    }
    else cout << "Cap nhat phi kham that bai!" << endl;
}
static void ThemDieuDuong(){
    DieuDuong thongTin;
    thongTin.Nhap();
    DieuDuong* dieuDuong = new DieuDuong(thongTin);
    if (PhongKham::ThemDieuDuong(dieuDuong)){
        if (DuLieu::GhiDataNguoi())
            cout << "Them dieu duong thanh cong!" << endl;
    } else {
        delete dieuDuong;
        cout << "Them dieu duong that bai!" << endl;
    }
}
static void CapNhatCaTruc(){
    string maDD = Input::NhapChuoi("Nhap ma", "dieu duong");
    string caTruc = Input::NhapChuoi("Nhap", "ca truc moi");
    if (PhongKham::CapNhatCaTruc(maDD, caTruc)){
        if (DuLieu::GhiDataNguoi())
            cout << "Cap nhat ca truc thanh cong!" << endl;
    }
    else cout << "Cap nhat ca truc that bai!" << endl;
}
static void ThemThuoc(){
    Thuoc thongTin;
    thongTin.Nhap();
    Thuoc* thuoc = new Thuoc(thongTin);
    if (PhongKham::ThemThuoc(thuoc)){
        if (DuLieu::GhiDataThuoc())
            cout << "Them thuoc thanh cong!" << endl;
    } else {
        delete thuoc;
        cout << "Them thuoc that bai!" << endl;
    }
}
static void LapDonThuoc(PhieuKham& phieuKham){
    if (PhongKham::getDsThuoc().SoLuong() == 0){
        cout << "Danh muc thuoc rong. Phieu kham se khong co don thuoc." << endl;
        return;
    }
    int soLuong = Input::NhapSoNguyen("Nhap so dong thuoc (0 neu khong ke): ");
    if (soLuong == 0) return;
    DonThuoc* donThuoc = new DonThuoc(phieuKham.getMaPhieuKham(), phieuKham.getNgayKham());
    phieuKham.LapDonThuoc(donThuoc);
    for (int i = 0; i < soLuong; i++){
        string maThuoc = Input::NhapChuoi("Nhap ma", "thuoc");
        Thuoc* thuoc = PhongKham::TimThuoc(maThuoc);
        while (thuoc == nullptr){
            cout << "Khong tim thay thuoc! Vui long nhap lai." << endl;
            maThuoc = Input::NhapChuoi("Nhap ma", "thuoc");
            thuoc = PhongKham::TimThuoc(maThuoc);
        }
        ChiTietDonThuoc thongTin;
        thongTin.Nhap(thuoc);
        ChiTietDonThuoc* chiTiet = new ChiTietDonThuoc(thongTin);
        (*donThuoc) * chiTiet;
    }
}
static void LapPhieuKham(){
    string maBenhNhan = Input::NhapChuoi("Nhap ma", "benh nhan");
    BenhNhan* benhNhan = PhongKham::TimBenhNhan(maBenhNhan);
    if (benhNhan == nullptr){
        cout << "Khong tim thay benh nhan!" << endl;
        return;
    }
    string maBacSi = Input::NhapChuoi("Nhap ma", "bac si");
    BacSi* bacSi = PhongKham::TimBacSi(maBacSi);
    if (bacSi == nullptr){
        cout << "Khong tim thay bac si!" << endl;
        return;
    }
    PhieuKham* phieuKham = new PhieuKham();
    try {
        phieuKham->Nhap(benhNhan, bacSi);
        if (PhongKham::TimPhieuKham(phieuKham->getMaPhieuKham()) != nullptr){
            cout << "Ma phieu kham da ton tai!" << endl;
            delete phieuKham;
            return;
        }
        LapDonThuoc(*phieuKham);
    }
    catch (const exception&)
    {
        delete phieuKham;
        throw;
    }
    if (PhongKham::LapPhieuKham(phieuKham)){
        if (DuLieu::GhiDataPhieuKham())
            cout << "Lap phieu kham thanh cong!" << endl;
    }
    else{
        delete phieuKham;
        cout << "Lap phieu kham that bai!" << endl;
    }
}
static void CapNhatThongTin(){
    while (true){
        cout << "===== CAP NHAT THONG TIN =====" << endl;
        cout << "1. Cap nhat thong tin benh nhan" << endl;
        cout << "2. Cap nhat phi kham bac si" << endl;
        cout << "3. Cap nhat ca truc dieu duong" << endl;
        cout << "0. Quay lai" << endl;
        int luachon = Input::NhapSoNguyen("Nhap lua chon: ");
        switch (luachon){
            case 0: return;
            case 1: CapNhatBenhNhan(); return;
            case 2: CapNhatPhiKham(); return;
            case 3: CapNhatCaTruc(); return;
            default: cout << "Vui long nhap lai!" << endl; break;
        }
    }
}
int main(){
    cout << setprecision(15);
    try{
        DuLieu::DocDuLieu();
    }
    catch (const exception& ex){
        cout << "Khong the doc du lieu: " + string(ex.what()) << endl;
        return 0;
    }
    try{
        while(true){
            HienThiMenu();
            int luachon = Input::NhapSoNguyen("Nhap lua chon: ");
            switch(luachon){
                case 0: return 0;
                case 1: ThemBenhNhan(); break;
                case 2: ThemBacSi(); break;
                case 3: ThemDieuDuong(); break;
                case 4: TimKiemTheoMa(); break;
                case 5: PhongKham::HienThiNguoi(); break;
                case 6: HienThiDanhSachTheoLoai(); break;
                case 7: CapNhatThongTin(); break;
                case 8: ThemThuoc(); break;
                case 9: PhongKham::HienThiThuoc(); break;
                case 10: LapPhieuKham(); break;
                case 11: PhongKham::XemLichSuKham(Input::NhapChuoi("Nhap ma", "benh nhan")); break;
                default: cout << "Vui long nhap lai!" << endl; break;
            }
            cout << endl;
        }
    }
    catch (const exception& ex){
        cout << "Dung chuong trinh: " << ex.what() << endl;
    }
}
