#include "ChiTietDonThuoc.h"

using namespace std;

shared_ptr<Thuoc> ChiTietDonThuoc::getThuoc()
{
    return this->cThuoc;
}

void ChiTietDonThuoc::setThuoc(shared_ptr<Thuoc> value)
{
    this->cThuoc = value;
}

int ChiTietDonThuoc::getSoLuong()
{
    return this->iSoLuong;
}

void ChiTietDonThuoc::setSoLuong(int value)
{
    this->iSoLuong = value;
}

string ChiTietDonThuoc::getLieuDung()
{
    return this->sLieuDung;
}

void ChiTietDonThuoc::setLieuDung(string value)
{
    this->sLieuDung = value;
}

string ChiTietDonThuoc::getCachDung()
{
    return this->sCachDung;
}

void ChiTietDonThuoc::setCachDung(string value)
{
    this->sCachDung = value;
}

double ChiTietDonThuoc::getDonGia()
{
    return this->dDonGia;
}

void ChiTietDonThuoc::setDonGia(double value)
{
    this->dDonGia = value;
}

ChiTietDonThuoc::ChiTietDonThuoc() = default;

ChiTietDonThuoc::ChiTietDonThuoc(shared_ptr<Thuoc> thuoc, int soLuong, string lieuDung, string cachDung)
{
    this->setThuoc(thuoc);
    this->setSoLuong(soLuong);
    this->setLieuDung(lieuDung);
    this->setCachDung(cachDung);
    if (getThuoc() != nullptr)
        this->setDonGia(thuoc->getDonGia());
    else
        this->setDonGia(0);
}

void ChiTietDonThuoc::Nhap(Input input, shared_ptr<Thuoc> thuoc)
{
    this->setThuoc(thuoc);
    this->setSoLuong(input.NhapSoNguyenDuong("Nhap so luong: "));
    this->setLieuDung(input.NhapChuoi("Nhap", "lieu dung"));
    this->setCachDung(input.NhapChuoi("Nhap", "cach dung"));
    this->setDonGia(this->getThuoc()->getDonGia());
}

double ChiTietDonThuoc::TinhThanhTien()
{
    return this->getSoLuong() * this->getDonGia();
}

void ChiTietDonThuoc::HienThi()
{
    if (getThuoc() == nullptr)
        cout << "Thuoc khong hop le!" << endl;
    else
    {
        cout << "Ma thuoc: " << this->getThuoc()->getMaThuoc() << endl;
        cout << "Ten thuoc: " << this->getThuoc()->getTenThuoc() << endl;
        cout << "So luong: " << this->getSoLuong() << endl;
        cout << "Lieu dung: " << this->getLieuDung() << endl;
        cout << "Cach dung: " << this->getCachDung() << endl;
        cout << "Don gia: " << this->getDonGia() << "VND" << endl;
        cout << "Thanh tien: " << TinhThanhTien() << "VND" << endl;
    }
}
