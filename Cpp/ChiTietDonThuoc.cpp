#include "ChiTietDonThuoc.h"

using namespace std;

Thuoc* ChiTietDonThuoc::getThuoc(){
    return this->cThuoc;
}
void ChiTietDonThuoc::setThuoc(Thuoc* value){
    this->cThuoc = value;
}
int ChiTietDonThuoc::getSoLuong(){
    return this->iSoLuong;
}
void ChiTietDonThuoc::setSoLuong(int value){
    this->iSoLuong = value;
}
string ChiTietDonThuoc::getLieuDung(){
    return this->sLieuDung;
}
void ChiTietDonThuoc::setLieuDung(string value){
    this->sLieuDung = value;
}
string ChiTietDonThuoc::getCachDung(){
    return this->sCachDung;
}
void ChiTietDonThuoc::setCachDung(string value){
    this->sCachDung = value;
}
double ChiTietDonThuoc::getDonGia(){
    return this->dDonGia;
}
void ChiTietDonThuoc::setDonGia(double value)
{
    if (value < 0)
        throw invalid_argument("Don gia khong duoc am.");
    this->dDonGia = value;
}
ChiTietDonThuoc::ChiTietDonThuoc() {}
ChiTietDonThuoc::ChiTietDonThuoc(Thuoc* thuoc, int soLuong, string lieuDung, string cachDung, double donGia){
    this->setThuoc(thuoc);
    this->setSoLuong(soLuong);
    this->setLieuDung(lieuDung);
    this->setCachDung(cachDung);
    this->setDonGia(donGia);
}
ChiTietDonThuoc::~ChiTietDonThuoc(){}
void ChiTietDonThuoc::Nhap(Thuoc* thuoc){
    this->setThuoc(thuoc);
    this->setSoLuong(Input::NhapSoNguyenDuong("Nhap so luong: "));
    this->setLieuDung(Input::NhapChuoi("Nhap", "lieu dung"));
    this->setCachDung(Input::NhapChuoi("Nhap", "cach dung"));
    this->setDonGia(this->getThuoc()->getDonGia());
}
double ChiTietDonThuoc::TinhThanhTien(){
    return this->getSoLuong() * this->getDonGia();
}
void ChiTietDonThuoc::HienThi(){
    if (getThuoc() == nullptr)
        cout << "Thuoc khong hop le!" << endl;
    else {
        cout << "Ma thuoc: " << this->getThuoc()->getMaThuoc() << endl;
        cout << "Ten thuoc: " << this->getThuoc()->getTenThuoc() << endl;
        cout << "So luong: " << this->getSoLuong() << endl;
        cout << "Lieu dung: " << this->getLieuDung() << endl;
        cout << "Cach dung: " << this->getCachDung() << endl;
        cout << "Don gia: " << this->getDonGia() << "VND" << endl;
        cout << "Thanh tien: " << TinhThanhTien() << "VND" << endl;
    }
}
