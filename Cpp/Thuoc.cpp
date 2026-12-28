#include "Thuoc.h"

using namespace std;

string Thuoc::getMaThuoc(){
    return this->sMaThuoc;
}
void Thuoc::setMaThuoc(string value){
    this->sMaThuoc = value;
}
string Thuoc::getTenThuoc(){
    return this->sTenThuoc;
}
void Thuoc::setTenThuoc(string value){
    this->sTenThuoc = value;
}
string Thuoc::getDonViTinh(){
    return this->sDonViTinh;
}
void Thuoc::setDonViTinh(string value){
    this->sDonViTinh = value;
}
double Thuoc::getDonGia(){
    return this->dDonGia;
}
void Thuoc::setDonGia(double value){
    this->dDonGia = value;
}
string Thuoc::getCongDung(){
    return this->sCongDung;
}
void Thuoc::setCongDung(string value){
    this->sCongDung = value;
}
Thuoc::Thuoc() {}
Thuoc::Thuoc(string maThuoc, string tenThuoc, string donViTinh, double donGia, string congDung){
    this->setMaThuoc(maThuoc);
    this->setTenThuoc(tenThuoc);
    this->setDonViTinh(donViTinh);
    this->setDonGia(donGia);
    this->setCongDung(congDung);
}
Thuoc::~Thuoc(){}
void Thuoc::Nhap(Input& input){
    this->setMaThuoc(input.NhapChuoi("Nhap ma", "thuoc"));
    this->setTenThuoc(input.NhapChuoi("Nhap ten", "thuoc"));
    this->setDonViTinh(input.NhapChuoi("Nhap don vi tinh", ""));
    this->setDonGia(input.NhapSoThucDuong("Nhap don gia: "));
    this->setCongDung(input.NhapChuoi("Nhap cong dung cua thuoc", this->getTenThuoc()));
}
void Thuoc::HienThi(){
    cout << "===== THUOC =====" << endl;
    cout << "Ma thuoc: " << this->getMaThuoc() << endl;
    cout << "Ten thuoc: " << this->getTenThuoc() << endl;
    cout << "Don vi tinh: " << this->getDonViTinh() << endl;
    cout << "Don gia: " << this->getDonGia() << "VND" << endl;
    cout << "Cong dung: " << this->getCongDung() << endl;
}
