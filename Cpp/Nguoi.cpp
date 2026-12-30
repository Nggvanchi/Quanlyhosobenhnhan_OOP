#include "Nguoi.h"

using namespace std;

string Nguoi::getMa(){
    return this->sMa;
}
void Nguoi::setMa(string value){
    this->sMa = value;
}
string Nguoi::getHoTen(){
    return this->sHoTen;
}
void Nguoi::setHoTen(string value){
    this->sHoTen = value;
}
string Nguoi::getNgaySinh(){
    return this->sNgaySinh;
}
void Nguoi::setNgaySinh(string value){
    this->sNgaySinh = value;
}
string Nguoi::getGioiTinh(){
    return this->sGioiTinh;
}
void Nguoi::setGioiTinh(string value){
    this->sGioiTinh = value;
}
string Nguoi::getSoDienThoai(){
    return this->sSoDienThoai;
}
void Nguoi::setSoDienThoai(string value){
    this->sSoDienThoai = value;
}
string Nguoi::getDiaChi(){
    return this->sDiaChi;
}
void Nguoi::setDiaChi(string value){
    this->sDiaChi = value;
}
Nguoi::Nguoi() {}
Nguoi::Nguoi(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi){
    this->setMa(ma);
    this->setHoTen(hoTen);
    this->setNgaySinh(ngaySinh);
    this->setGioiTinh(gioiTinh);
    this->setSoDienThoai(soDienThoai);
    this->setDiaChi(diaChi);
}
Nguoi::~Nguoi() {}
void Nguoi::NhapThongTin(){
    this->setMa(Input::NhapChuoi("Nhap", "ma"));
    this->NhapThongTinCaNhan();
}
void Nguoi::NhapThongTinCaNhan(){
    this->setHoTen(Input::NhapChuoi("Nhap", "ho ten"));
    this->setNgaySinh(Input::NhapNgay("Nhap ngay sinh"));
    this->setGioiTinh(Input::NhapChuoi("Nhap", "gioi tinh"));
    this->setSoDienThoai(Input::NhapChuoi("Nhap", "so dien thoai"));
    this->setDiaChi(Input::NhapChuoi("Nhap", "dia chi"));
}
void Nguoi::HienThiThongTin(){
    cout << "Ma: " << this->getMa() << endl;
    cout << "Ho ten: " << this->getHoTen() << endl;
    cout << "Ngay sinh: " << this->getNgaySinh() << endl;
    cout << "Gioi tinh: " << this->getGioiTinh() << endl;
    cout << "So dien thoai: " << this->getSoDienThoai() << endl;
    cout << "Dia chi: " << this->getDiaChi() << endl;
}
string Nguoi::CanCot(string giaTri, int doRong){
    int soKyTu = 0;
    for (unsigned char kyTu : giaTri)
        if (kyTu < 128 || kyTu >= 192)
            soKyTu++;
    if (soKyTu < doRong)
        giaTri.append(doRong - soKyTu, ' ');
    return giaTri;
}
void Nguoi::HienThiThongTinDong(string loaiNguoi){
    cout << CanCot(getMa(), 5) << " | "
         << CanCot(loaiNguoi, 8) << " | "
         << CanCot(getHoTen(), 17) << " | "
         << CanCot(getNgaySinh(), 10) << " | "
         << CanCot(getGioiTinh(), 9) << " | "
         << CanCot(getSoDienThoai(), 12) << " | "
         << CanCot(getDiaChi(), 35) << " | ";
}
