#include "DonThuoc.h"

using namespace std;

string DonThuoc::getMaDonThuoc()
{
    return this->sMaDonThuoc;
}

void DonThuoc::setMaDonThuoc(string value)
{
    this->sMaDonThuoc = value;
}

string DonThuoc::getNgayKeDon()
{
    return this->sNgayKeDon;
}

void DonThuoc::setNgayKeDon(string value)
{
    this->sNgayKeDon = value;
}

shared_ptr<DanhSach<ChiTietDonThuoc>> DonThuoc::getDanhSach()
{
    return this->lDanhSach;
}

void DonThuoc::setDanhSach(shared_ptr<DanhSach<ChiTietDonThuoc>> value)
{
    this->lDanhSach = value;
}

DonThuoc::DonThuoc() = default;

DonThuoc::DonThuoc(string maDonThuoc, string ngayKeDon)
{
    this->setMaDonThuoc(maDonThuoc);
    this->setNgayKeDon(ngayKeDon);
}

void DonThuoc::ThemThuoc(shared_ptr<ChiTietDonThuoc> chiTiet)
{
    getDanhSach()->Them(chiTiet);
}

bool DonThuoc::XoaThuoc(int viTri)
{
    return getDanhSach()->XoaTaiViTri(viTri);
}

double DonThuoc::TinhTongTien()
{
    double result = 0;
    for (int i = 0; i < getDanhSach()->SoLuong(); i++)
    {
        shared_ptr<ChiTietDonThuoc> chiTiet = getDanhSach()->LayTaiViTri(i);
        if (chiTiet != nullptr)
            result += chiTiet->TinhThanhTien();
    }
    return result;
}

void DonThuoc::HienThi()
{
    cout << "Ma don thuoc: " << this->getMaDonThuoc() << endl;
    cout << "Ngay ke don: " << this->getNgayKeDon() << endl;
    cout << "Danh sach don thuoc" << endl;
    if (getDanhSach()->SoLuong() == 0)
        cout << "Khong co thuoc trong don thuoc!" << endl;
    else
    {
        getDanhSach()->HienThi();
        cout << "Tong tien thuoc: " << TinhTongTien() << endl;
    }
}

shared_ptr<DonThuoc> operator*(shared_ptr<DonThuoc> donThuoc, shared_ptr<ChiTietDonThuoc> chiTiet)
{
    if (donThuoc && chiTiet)
        donThuoc->ThemThuoc(chiTiet);
    return donThuoc;
}
