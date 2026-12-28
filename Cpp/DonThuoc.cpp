#include "DonThuoc.h"

using namespace std;

string DonThuoc::getMaDonThuoc(){
    return this->sMaDonThuoc;
}
void DonThuoc::setMaDonThuoc(string value){
    this->sMaDonThuoc = value;
}
string DonThuoc::getNgayKeDon(){
    return this->sNgayKeDon;
}
void DonThuoc::setNgayKeDon(string value){
    this->sNgayKeDon = value;
}
DanhSach<ChiTietDonThuoc>& DonThuoc::getDanhSach(){
    return this->lDanhSach;
}
DonThuoc::DonThuoc() {}
DonThuoc::DonThuoc(string maDonThuoc, string ngayKeDon){
    this->setMaDonThuoc(maDonThuoc);
    this->setNgayKeDon(ngayKeDon);
}
DonThuoc::~DonThuoc(){}
void DonThuoc::ThemThuoc(ChiTietDonThuoc* chiTiet){
    getDanhSach().Them(chiTiet);
}
bool DonThuoc::XoaThuoc(int viTri){
    return getDanhSach().XoaTaiViTri(viTri);
}
double DonThuoc::TinhTongTien(){
    double ketQua = 0;
    for (int i = 0; i < getDanhSach().SoLuong(); i++){
        ChiTietDonThuoc* chiTiet = getDanhSach().LayTaiViTri(i);
        if (chiTiet != nullptr)
            ketQua += chiTiet->TinhThanhTien();
    }
    return ketQua;
}
void DonThuoc::HienThi(){
    cout << "Ma don thuoc: " << this->getMaDonThuoc() << endl;
    cout << "Ngay ke don: " << this->getNgayKeDon() << endl;
    cout << "Danh sach don thuoc" << endl;
    if (getDanhSach().SoLuong() == 0)
        cout << "Khong co thuoc trong don thuoc!" << endl;
    else{
        getDanhSach().HienThi();
        cout << "Tong tien thuoc: " << TinhTongTien() << endl;
    }
}
DonThuoc& DonThuoc::operator * (ChiTietDonThuoc* chiTiet){
    if (chiTiet != nullptr)
        this->ThemThuoc(chiTiet);
    return *this;
}
