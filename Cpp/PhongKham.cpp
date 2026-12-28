#include "PhongKham.h"
#include <iomanip>

using namespace std;

DanhSach<Nguoi> PhongKham::dsNguoi;
DanhSach<Thuoc> PhongKham::dsThuoc;
DanhSach<PhieuKham> PhongKham::dsPhieuKham;
const DanhSach<Nguoi>& PhongKham::getDsNguoi(){
    return dsNguoi;
}
const DanhSach<Thuoc>& PhongKham::getDsThuoc(){
    return dsThuoc;
}
const DanhSach<PhieuKham>& PhongKham::getDsPhieuKham(){
    return dsPhieuKham;
}
void PhongKham::HienThiTieuDeNguoi(){
    cout << left << setw(5) << "Ma" << " | " << setw(8) << "Loai" << " | "
         << setw(17) << "Ho ten" << " | " << setw(10) << "Ngay sinh" << " | "
         << setw(9) << "Gioi tinh" << " | " << setw(12) << "SDT" << " | "
         << setw(35) << "Dia chi" << " | Thong tin rieng" << endl;
}
bool PhongKham::CapNhatPhiKham(string ma, double phiKham){
    BacSi* bacSi = TimBacSi(ma);
    if (bacSi == nullptr || phiKham <= 0)
        return false;
    bacSi->setPhiKham(phiKham);
    return true;
}
BenhNhan* PhongKham::TimBenhNhan(string ma){
    for (int i = 0; i < getDsNguoi().SoLuong(); i++){
        Nguoi* nguoi = getDsNguoi().LayTaiViTri(i);
        BenhNhan* benhNhan = dynamic_cast<BenhNhan*>(nguoi);
        if (benhNhan != nullptr && benhNhan->getMa() == ma)
            return benhNhan;
    }
    return nullptr;
}
bool PhongKham::ThemBenhNhan(BenhNhan* bn){
    if (bn == nullptr || TimBenhNhan(bn->getMa()) != nullptr)
        return false;
    dsNguoi.Them(bn);
    return true;
}
bool PhongKham::CapNhatBenhNhan(string ma, BenhNhan& thongTinMoi){
    BenhNhan* benhNhan = TimBenhNhan(ma);
    if (benhNhan == nullptr)
        return false;
    benhNhan->setHoTen(thongTinMoi.getHoTen());
    benhNhan->setNgaySinh(thongTinMoi.getNgaySinh());
    benhNhan->setGioiTinh(thongTinMoi.getGioiTinh());
    benhNhan->setSoDienThoai(thongTinMoi.getSoDienThoai());
    benhNhan->setDiaChi(thongTinMoi.getDiaChi());
    benhNhan->setTienSuBenh(thongTinMoi.getTienSuBenh());
    benhNhan->setNhomMau(thongTinMoi.getNhomMau());
    benhNhan->setSoBHYT(thongTinMoi.getSoBHYT());
    return true;
}
void PhongKham::HienThiBenhNhan(){
    bool timThay = false;
    for (int i = 0; i < getDsNguoi().SoLuong(); i++){
        Nguoi* nguoi = getDsNguoi().LayTaiViTri(i);
        if (dynamic_cast<BenhNhan*>(nguoi) != nullptr){
            if (!timThay)
                HienThiTieuDeNguoi();
            nguoi->HienThiDong();
            timThay = true;
        }
    }
    if (!timThay)
        cout << "Danh sach rong!" << endl;
}
BacSi* PhongKham::TimBacSi(string ma){
    for (int i = 0; i < getDsNguoi().SoLuong(); i++){
        Nguoi* nguoi = getDsNguoi().LayTaiViTri(i);
        BacSi* bacSi = dynamic_cast<BacSi*>(nguoi);
        if (bacSi != nullptr && bacSi->getMa() == ma)
            return bacSi;
    }
    return nullptr;
}
bool PhongKham::ThemBacSi(BacSi* bacSi){
    if (bacSi == nullptr || bacSi->getPhiKham() < 0 || bacSi->getSoNamKinhNghiem() < 0 || TimBacSi(bacSi->getMa()) != nullptr)
        return false;
    dsNguoi.Them(bacSi);
    return true;
}
void PhongKham::HienThiBacSi(){
    bool timThay = false;
    for (int i = 0; i < getDsNguoi().SoLuong(); i++){
        Nguoi* nguoi = getDsNguoi().LayTaiViTri(i);
        if (dynamic_cast<BacSi*>(nguoi) != nullptr){
            if (!timThay)
                HienThiTieuDeNguoi();
            nguoi->HienThiDong();
            timThay = true;
        }
    }
    if (!timThay)
        cout << "Danh sach rong!" << endl;
}
DieuDuong* PhongKham::TimDieuDuong(string ma){
    for (int i = 0; i < getDsNguoi().SoLuong(); i++){
        Nguoi* nguoi = getDsNguoi().LayTaiViTri(i);
        DieuDuong* dieuDuong = dynamic_cast<DieuDuong*>(nguoi);
        if (dieuDuong != nullptr && dieuDuong->getMa() == ma)
            return dieuDuong;
    }
    return nullptr;
}
bool PhongKham::ThemDieuDuong(DieuDuong* dieuDuong){
    if (dieuDuong == nullptr || dieuDuong->getSoNamKinhNghiem() < 0 || TimDieuDuong(dieuDuong->getMa()) != nullptr)
        return false;
    dsNguoi.Them(dieuDuong);
    return true;
}
bool PhongKham::CapNhatCaTruc(string ma, string caTruc){
    DieuDuong* dieuDuong = TimDieuDuong(ma);
    if (dieuDuong == nullptr)
        return false;
    dieuDuong->setCaTruc(caTruc);
    return true;
}
void PhongKham::HienThiDieuDuong(){
    bool timThay = false;
    for (int i = 0; i < getDsNguoi().SoLuong(); i++){
        Nguoi* nguoi = getDsNguoi().LayTaiViTri(i);
        if (dynamic_cast<DieuDuong*>(nguoi) != nullptr){
            if (!timThay)
                HienThiTieuDeNguoi();
            nguoi->HienThiDong();
            timThay = true;
        }
    }
    if (!timThay)
        cout << "Danh sach rong!" << endl;
}
void PhongKham::HienThiNguoi(){
    if (getDsNguoi().SoLuong() == 0){
        cout << "Danh sach rong!" << endl;
        return;
    }
    HienThiTieuDeNguoi();
    for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        getDsNguoi().LayTaiViTri(i)->HienThiDong();
}
Thuoc* PhongKham::TimThuoc(string ma){
    for (int i = 0; i < getDsThuoc().SoLuong(); i++){
        Thuoc* thuoc = getDsThuoc().LayTaiViTri(i);
        if ((thuoc->getMaThuoc() == ma))
            return thuoc;
    }
    return nullptr;
}
bool PhongKham::ThemThuoc(Thuoc* thuoc){
    if (thuoc == nullptr || thuoc->getDonGia() < 0 || TimThuoc(thuoc->getMaThuoc()) != nullptr)
        return false;
    dsThuoc.Them(thuoc);
    return true;
}
void PhongKham::HienThiThuoc(){
    dsThuoc.HienThi();
}
PhieuKham* PhongKham::TimPhieuKham(string ma){
    for (int i = 0; i < getDsPhieuKham().SoLuong(); i++){
        PhieuKham* phieuKham = getDsPhieuKham().LayTaiViTri(i);
        if ((phieuKham->getMaPhieuKham() == ma))
            return phieuKham;
    }
    return nullptr;
}
bool PhongKham::LapPhieuKham(PhieuKham* phieuKham){
    if (phieuKham == nullptr || TimPhieuKham(phieuKham->getMaPhieuKham()) != nullptr || phieuKham->getBenhNhan() == nullptr ||
                     phieuKham->getBacSi() == nullptr || phieuKham->getChiPhi() < 0)
        return false;
    BenhNhan* benhNhan = TimBenhNhan(phieuKham->getBenhNhan()->getMa());
    BacSi* bacSi = TimBacSi(phieuKham->getBacSi()->getMa());
    if (benhNhan == nullptr || bacSi == nullptr)
        return false;
    phieuKham->setBenhNhan(benhNhan);
    phieuKham->setBacSi(bacSi);
    dsPhieuKham.Them(phieuKham);
    return true;
}
void PhongKham::XemLichSuKham(string maBenhNhan){
    bool timThay = false;
    for (int i = 0; i < getDsPhieuKham().SoLuong(); i++){
        PhieuKham* phieuKham = getDsPhieuKham().LayTaiViTri(i);
        if (phieuKham->getBenhNhan() != nullptr && (phieuKham->getBenhNhan()->getMa() == maBenhNhan)){
            phieuKham->HienThi();
            cout << endl;
            timThay = true;
        }
    }
    if (!timThay)
        cout << "Khong tim thay lich su kham." << endl;
}
