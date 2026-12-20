#include "BacSi.h"

using namespace std;

string BacSi::getChuyenKhoa()
{
    return this->sChuyenKhoa;
}

void BacSi::setChuyenKhoa(string value)
{
    this->sChuyenKhoa = value;
}

int BacSi::getSoNamKinhNghiem()
{
    return this->iSoNamKinhNghiem;
}

void BacSi::setSoNamKinhNghiem(int value)
{
    this->iSoNamKinhNghiem = value;
}

double BacSi::getPhiKham()
{
    return this->dPhiKham;
}

void BacSi::setPhiKham(double value)
{
    this->dPhiKham = value;
}

BacSi::BacSi() = default;

BacSi::BacSi(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi, string chuyenKhoa, int soNamKinhNghiem, double phiKham) : Nguoi(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi)
{
    this->setChuyenKhoa(chuyenKhoa);
    this->setSoNamKinhNghiem(soNamKinhNghiem);
    this->setPhiKham(phiKham);
}

void BacSi::Nhap()
{
    this->NhapThongTin();
    Input input = Input();
    this->setChuyenKhoa(input.NhapChuoi("Nhap", "chuyen khoa"));
    this->setSoNamKinhNghiem(input.NhapSoNguyenDuong("Nhap so nam kinh nghiem: "));
    this->setPhiKham(input.NhapSoNguyenDuong("Nhap phi kham (VND): "));
}

void BacSi::HienThi()
{
    this->HienThiThongTin();
    cout << "Chuyên khoa: " << this->getChuyenKhoa() << endl;
    cout << "Số năm kinh nghiệm: " << this->getSoNamKinhNghiem() << endl;
    cout << "Phí khám: " << this->getPhiKham() << " VND" << endl;
}
