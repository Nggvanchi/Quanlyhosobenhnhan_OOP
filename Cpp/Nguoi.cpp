#include "Nguoi.h"

using namespace std;

string Nguoi::getMa()
{
    return this->sMa;
}

void Nguoi::setMa(string value)
{
    this->sMa = value;
}

string Nguoi::getHoTen()
{
    return this->sHoTen;
}

void Nguoi::setHoTen(string value)
{
    this->sHoTen = value;
}

string Nguoi::getNgaySinh()
{
    return this->sNgaySinh;
}

void Nguoi::setNgaySinh(string value)
{
    this->sNgaySinh = value;
}

string Nguoi::getGioiTinh()
{
    return this->sGioiTinh;
}

void Nguoi::setGioiTinh(string value)
{
    this->sGioiTinh = value;
}

string Nguoi::getSoDienThoai()
{
    return this->sSoDienThoai;
}

void Nguoi::setSoDienThoai(string value)
{
    this->sSoDienThoai = value;
}

string Nguoi::getDiaChi()
{
    return this->sDiaChi;
}

void Nguoi::setDiaChi(string value)
{
    this->sDiaChi = value;
}

Nguoi::Nguoi() = default;

Nguoi::Nguoi(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi)
{
    this->setMa(ma);
    this->setHoTen(hoTen);
    this->setNgaySinh(ngaySinh);
    this->setGioiTinh(gioiTinh);
    this->setSoDienThoai(soDienThoai);
    this->setDiaChi(diaChi);
}

void Nguoi::NhapThongTin()
{
    Input input = Input();
    this->setMa(input.NhapChuoi("Nhap", "ma"));
    this->setHoTen(input.NhapChuoi("Nhap", "ho ten"));
    this->setNgaySinh(input.NhapNgay("Nhap ngay sinh"));
    this->setGioiTinh(input.NhapChuoi("Nhap", "gioi tinh"));
    this->setSoDienThoai(input.NhapChuoi("Nhap", "so dien thoai"));
    this->setDiaChi(input.NhapChuoi("Nhap", "dia chi"));
}

void Nguoi::HienThiThongTin()
{
    cout << "Mã: " << this->getMa() << endl;
    cout << "Họ tên: " << this->getHoTen() << endl;
    cout << "Ngày sinh: " << this->getNgaySinh() << endl;
    cout << "Giới tính: " << this->getGioiTinh() << endl;
    cout << "Số điện thoại: " << this->getSoDienThoai() << endl;
    cout << "Địa chỉ: " << this->getDiaChi() << endl;
}
