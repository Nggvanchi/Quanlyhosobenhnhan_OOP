#include "BenhNhan.h"

using namespace std;

string BenhNhan::getTienSuBenh(){
    return this->sTienSuBenh;
}
void BenhNhan::setTienSuBenh(string value){
    this->sTienSuBenh = value;
}
string BenhNhan::getNhomMau(){
    return this->sNhomMau;
}
void BenhNhan::setNhomMau(string value){
    this->sNhomMau = value;
}
string BenhNhan::getSoBHYT(){
    return this->sSoBHYT;
}
void BenhNhan::setSoBHYT(string value){
    this->sSoBHYT = value;
}
BenhNhan::BenhNhan() {}
BenhNhan::BenhNhan(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi, string tienSuBenh, 
                   string nhomMau, string soBHYT) : Nguoi(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi){
    this->setTienSuBenh(tienSuBenh);
    this->setNhomMau(nhomMau);
    this->setSoBHYT(soBHYT);
}
BenhNhan::~BenhNhan(){}
void BenhNhan::Nhap(){
    this->setMa(Input::NhapChuoi("Nhap", "ma"));
    this->NhapThongTinCapNhat();
}
void BenhNhan::NhapThongTinCapNhat(){
    this->NhapThongTinCaNhan();
    this->setTienSuBenh(Input::NhapChuoi("Nhap", "tien su benh"));
    this->setNhomMau(Input::NhapChuoi("Nhap", "nhom mau"));
    this->setSoBHYT(Input::NhapChuoi("Nhap", "so BHYT"));
}
void BenhNhan::HienThiDong(){
    this->HienThiThongTinDong("Benh nhan");
    cout << "Tien su benh: " << this->getTienSuBenh()
         << "; Nhom mau: " << this->getNhomMau()
         << "; So BHYT: " << this->getSoBHYT() << endl;
}
void BenhNhan::HienThi(){
    cout << "===== BENH NHAN =====" << endl;
    this->HienThiThongTin();
    cout << "Tien su benh: " << this->getTienSuBenh() << endl;
    cout << "Nhom mau: " << this->getNhomMau() << endl;
    cout << "So BHYT: " << this->getSoBHYT() << endl;
}
