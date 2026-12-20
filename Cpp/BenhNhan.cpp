#include "BenhNhan.h"

using namespace std;

string BenhNhan::getTienSuBenh()
{
    return this->sTienSuBenh;
}

void BenhNhan::setTienSuBenh(string value)
{
    this->sTienSuBenh = value;
}

string BenhNhan::getNhomMau()
{
    return this->sNhomMau;
}

void BenhNhan::setNhomMau(string value)
{
    this->sNhomMau = value;
}

string BenhNhan::getSoBHYT()
{
    return this->sSoBHYT;
}

void BenhNhan::setSoBHYT(string value)
{
    this->sSoBHYT = value;
}

BenhNhan::BenhNhan() = default;

BenhNhan::BenhNhan(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi, string tienSuBenh, string nhomMau, string soBHYT) : Nguoi(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi)
{
    this->setTienSuBenh(tienSuBenh);
    this->setNhomMau(nhomMau);
    this->setSoBHYT(soBHYT);
}

void BenhNhan::Nhap()
{
    this->NhapThongTin();
    Input input = Input();
    this->setTienSuBenh(input.NhapChuoi("Nhap", "tien su benh"));
    this->setNhomMau(input.NhapChuoi("Nhap", "nhom mau"));
    this->setSoBHYT(input.NhapChuoi("Nhap", "so BHYT"));
}

void BenhNhan::HienThi()
{
    this->HienThiThongTin();
    cout << "Tiền sử bệnh: " << this->getTienSuBenh() << endl;
    cout << "Nhóm máu: " << this->getNhomMau() << endl;
    cout << "Số BHYT: " << this->getSoBHYT() << endl;
}
