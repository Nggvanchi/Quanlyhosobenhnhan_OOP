#include "PhieuKham.h"

using namespace std;

string PhieuKham::getMaPhieuKham()
{
    return this->sMaPhieuKham;
}

void PhieuKham::setMaPhieuKham(string value)
{
    this->sMaPhieuKham = value;
}

shared_ptr<BenhNhan> PhieuKham::getBenhNhan()
{
    return this->cBenhNhan;
}

void PhieuKham::setBenhNhan(shared_ptr<BenhNhan> value)
{
    this->cBenhNhan = value;
}

shared_ptr<BacSi> PhieuKham::getBacSi()
{
    return this->cBacSi;
}

void PhieuKham::setBacSi(shared_ptr<BacSi> value)
{
    this->cBacSi = value;
}

string PhieuKham::getNgayKham()
{
    return this->sNgayKham;
}

void PhieuKham::setNgayKham(string value)
{
    this->sNgayKham = value;
}

string PhieuKham::getTrieuChung()
{
    return this->sTrieuChung;
}

void PhieuKham::setTrieuChung(string value)
{
    this->sTrieuChung = value;
}

string PhieuKham::getChuanDoan()
{
    return this->sChuanDoan;
}

void PhieuKham::setChuanDoan(string value)
{
    this->sChuanDoan = value;
}

string PhieuKham::getKetLuan()
{
    return this->sKetLuan;
}

void PhieuKham::setKetLuan(string value)
{
    this->sKetLuan = value;
}

shared_ptr<DonThuoc> PhieuKham::getDonThuoc()
{
    return this->cDonThuoc;
}

void PhieuKham::setDonThuoc(shared_ptr<DonThuoc> value)
{
    this->cDonThuoc = value;
}

double PhieuKham::getChiPhi()
{
    return this->dChiPhi;
}

void PhieuKham::setChiPhi(double value)
{
    this->dChiPhi = value;
}

PhieuKham::PhieuKham() = default;

PhieuKham::PhieuKham(string maPhieuKham, shared_ptr<BenhNhan> benhNhan, shared_ptr<BacSi> bacSi, string ngayKham, string trieuChung, string chuanDoan, string ketLuan, double chiPhi)
{
    this->setMaPhieuKham(maPhieuKham);
    this->setBenhNhan(benhNhan);
    this->setBacSi(bacSi);
    this->setNgayKham(ngayKham);
    this->setTrieuChung(trieuChung);
    this->setChuanDoan(chuanDoan);
    this->setKetLuan(ketLuan);
    this->setChiPhi(chiPhi);
}

void PhieuKham::Nhap(Input input)
{
    this->getBenhNhan()->Nhap();
    this->getBacSi()->Nhap();
    this->setMaPhieuKham(input.NhapChuoi("Nhap ma", "phieu kham"));
    this->setNgayKham(input.NhapNgay("Nhap ngay kham"));
    this->setTrieuChung(input.NhapChuoi("Nhap", "trieu chung"));
    this->setChuanDoan(input.NhapChuoi("Nhap", "chuan doan"));
    this->setKetLuan(input.NhapChuoi("Nhap", "ket luan"));
    this->setChiPhi(input.NhapSoThucDuong("Nhap chi phi kham chua benh: "));
}

void PhieuKham::LapDonThuoc(shared_ptr<DonThuoc> donThuoc)
{
    this->setDonThuoc(donThuoc);
}

double PhieuKham::TinhChiPhi()
{
    double result = 0;
    if (getDonThuoc() != nullptr)
        result = getDonThuoc()->TinhTongTien();
    return this->getChiPhi() + result;
}

void PhieuKham::HienThi()
{
    cout << "PHIEU KHAM" << endl;
    cout << "Ma phieu kham: " << this->getMaPhieuKham() << endl;
    cout << "Ngay kham: " << this->getNgayKham() << endl;
    if (getBenhNhan() != nullptr)
        cout << "Benh nhan: " << getBenhNhan()->getHoTen() << " - Ma: " << getBenhNhan()->getMa() << endl;
    else
        cout << "Benh nhan: chua co!" << endl;
    if (getBacSi() != nullptr)
        cout << "Bac si: " << getBacSi()->getHoTen() << " - Ma: " << getBacSi()->getMa() << endl;
    else
        cout << "Bac si: chua co!" << endl;
    cout << "Trieu chung: " << this->getTrieuChung() << endl;
    cout << "Chuan doan: " << this->getChuanDoan() << endl;
    cout << "Ket luan: " << this->getKetLuan() << endl;
    cout << "Chi phi kham: " << this->getChiPhi() << "VND" << endl;
    if (getDonThuoc() != nullptr)
        getDonThuoc()->HienThi();
    else
        cout << "Khong co don thuoc!" << endl;
    cout << "Tong chi phi: " << TinhChiPhi() << "VND" << endl;
}
