#include "PhongKham.h"

using namespace std;

shared_ptr<DanhSach<Nguoi>> PhongKham::dsNguoi = make_shared<DanhSach<Nguoi>>();
shared_ptr<DanhSach<LichHen>> PhongKham::dsLichHen = make_shared<DanhSach<LichHen>>();
shared_ptr<DanhSach<Thuoc>> PhongKham::dsThuoc = make_shared<DanhSach<Thuoc>>();
shared_ptr<DanhSach<PhieuKham>> PhongKham::dsPhieuKham = make_shared<DanhSach<PhieuKham>>();

shared_ptr<DanhSach<Nguoi>> PhongKham::getDsNguoi()
{
    return dsNguoi;
}

shared_ptr<DanhSach<LichHen>> PhongKham::getDsLichHen()
{
    return dsLichHen;
}

shared_ptr<DanhSach<Thuoc>> PhongKham::getDsThuoc()
{
    return dsThuoc;
}

shared_ptr<DanhSach<PhieuKham>> PhongKham::getDsPhieuKham()
{
    return dsPhieuKham;
}

shared_ptr<BenhNhan> PhongKham::TimBenhNhan(string ma)
{
    for (int i = 0; i < getDsNguoi()->SoLuong(); i++)
    {
        shared_ptr<Nguoi> nguoi = getDsNguoi()->LayTaiViTri(i);
        if (dynamic_pointer_cast<BenhNhan>(nguoi) != nullptr && (nguoi->getMa() == ma))
            return dynamic_pointer_cast<BenhNhan>(nguoi);
    }
    return nullptr;
}

bool PhongKham::ThemBenhNhan(shared_ptr<BenhNhan> bn)
{
    if (TimBenhNhan(bn->getMa()) != nullptr)
        return false;
    getDsNguoi()->Them(bn);
    return true;
}

bool PhongKham::CapNhatBenhNhan(string ma, shared_ptr<BenhNhan> thongTinMoi)
{
    shared_ptr<BenhNhan> benhNhan = TimBenhNhan(ma);
    if (benhNhan == nullptr)
        return false;
    benhNhan->setHoTen(thongTinMoi->getHoTen());
    benhNhan->setNgaySinh(thongTinMoi->getNgaySinh());
    benhNhan->setGioiTinh(thongTinMoi->getGioiTinh());
    benhNhan->setSoDienThoai(thongTinMoi->getSoDienThoai());
    benhNhan->setDiaChi(thongTinMoi->getDiaChi());
    benhNhan->setTienSuBenh(thongTinMoi->getTienSuBenh());
    benhNhan->setNhomMau(thongTinMoi->getNhomMau());
    benhNhan->setSoBHYT(thongTinMoi->getSoBHYT());
    return true;
}

void PhongKham::HienThiBenhNhan()
{
    bool timThay = false;
    for (int i = 0; i < getDsNguoi()->SoLuong(); i++)
    {
        shared_ptr<Nguoi> nguoi = getDsNguoi()->LayTaiViTri(i);
        if (dynamic_pointer_cast<BenhNhan>(nguoi) != nullptr)
        {
            nguoi->HienThi();
            timThay = true;
        }
    }
    if (!timThay)
        cout << "Danh sach rong!" << endl;
}

shared_ptr<BacSi> PhongKham::TimBacSi(string ma)
{
    for (int i = 0; i < getDsNguoi()->SoLuong(); i++)
    {
        shared_ptr<Nguoi> nguoi = getDsNguoi()->LayTaiViTri(i);
        if (dynamic_pointer_cast<BacSi>(nguoi) != nullptr && (nguoi->getMa() == ma))
            return dynamic_pointer_cast<BacSi>(nguoi);
    }
    return nullptr;
}

bool PhongKham::ThemBacSi(shared_ptr<BacSi> bacSi)
{
    if (bacSi->getPhiKham() < 0 || bacSi->getSoNamKinhNghiem() < 0 || TimBacSi(bacSi->getMa()) != nullptr)
        return false;
    getDsNguoi()->Them(bacSi);
    return true;
}

void PhongKham::HienThiBacSi()
{
    bool timThay = false;
    for (int i = 0; i < getDsNguoi()->SoLuong(); i++)
    {
        shared_ptr<Nguoi> nguoi = getDsNguoi()->LayTaiViTri(i);
        if (dynamic_pointer_cast<BacSi>(nguoi) != nullptr)
        {
            nguoi->HienThi();
            timThay = true;
        }
    }
    if (!timThay)
        cout << "Danh sach rong!" << endl;
}

shared_ptr<DieuDuong> PhongKham::TimDieuDuong(string ma)
{
    for (int i = 0; i < getDsNguoi()->SoLuong(); i++)
    {
        shared_ptr<Nguoi> nguoi = getDsNguoi()->LayTaiViTri(i);
        if (dynamic_pointer_cast<DieuDuong>(nguoi) != nullptr && (nguoi->getMa() == ma))
            return dynamic_pointer_cast<DieuDuong>(nguoi);
    }
    return nullptr;
}

bool PhongKham::ThemDieuDuong(shared_ptr<DieuDuong> dieuDuong)
{
    if (dieuDuong->getSoNamKinhNghiem() < 0 || TimDieuDuong(dieuDuong->getMa()) != nullptr)
        return false;
    getDsNguoi()->Them(dieuDuong);
    return true;
}

bool PhongKham::CapNhatCaTruc(string ma, string caTruc)
{
    shared_ptr<DieuDuong> dieuDuong = TimDieuDuong(ma);
    if (dieuDuong == nullptr)
        return false;
    dieuDuong->setCaTruc(caTruc);
    return true;
}

void PhongKham::HienThiDieuDuong()
{
    bool timThay = false;
    for (int i = 0; i < getDsNguoi()->SoLuong(); i++)
    {
        shared_ptr<Nguoi> nguoi = getDsNguoi()->LayTaiViTri(i);
        if (dynamic_pointer_cast<DieuDuong>(nguoi) != nullptr)
        {
            nguoi->HienThi();
            timThay = true;
        }
    }
    if (!timThay)
        cout << "Danh sach rong!" << endl;
}

void PhongKham::HienThiNguoi()
{
    getDsNguoi()->HienThi();
}

shared_ptr<LichHen> PhongKham::TimLichHen(string ma)
{
    for (int i = 0; i < getDsLichHen()->SoLuong(); i++)
    {
        shared_ptr<LichHen> lichHen = getDsLichHen()->LayTaiViTri(i);
        if ((lichHen->getMaLichHen() == ma))
            return lichHen;
    }
    return nullptr;
}

bool PhongKham::DatLichHen(shared_ptr<LichHen> lichHen)
{
    if (!lichHen->DatLich() || lichHen->getBenhNhan() == nullptr || lichHen->getBacSi() == nullptr || TimLichHen(lichHen->getMaLichHen()) != nullptr)
        return false;
    shared_ptr<BenhNhan> benhNhan = TimBenhNhan(lichHen->getBenhNhan()->getMa());
    shared_ptr<BacSi> bacSi = TimBacSi(lichHen->getBacSi()->getMa());
    if (benhNhan == nullptr || bacSi == nullptr)
        return false;
    for (int i = 0; i < getDsLichHen()->SoLuong(); i++)
    {
        shared_ptr<LichHen> lich = getDsLichHen()->LayTaiViTri(i);
        if (!(lich->getTrangThai() == LichHen::DA_HUY) && (lich->getNgayHen() == lichHen->getNgayHen())
            && ((lich->getBacSi()->getMa() == bacSi->getMa()) || (lich->getBenhNhan()->getMa() == benhNhan->getMa())))
            return false;
    }
    lichHen->setBenhNhan(benhNhan);
    lichHen->setBacSi(bacSi);
    getDsLichHen()->Them(lichHen);
    return true;
}

bool PhongKham::DatLichHen(string ma, string maBenhNhan, string maBacSi, string ngayHen, string lyDo)
{
    shared_ptr<BenhNhan> benhNhan = TimBenhNhan(maBenhNhan);
    shared_ptr<BacSi> bacSi = TimBacSi(maBacSi);
    if (benhNhan == nullptr || bacSi == nullptr)
        return false;
    return DatLichHen(make_shared<LichHen>(ma, benhNhan, bacSi, ngayHen, lyDo));
}

bool PhongKham::DatLichHen()
{
    Input input = Input();
    string ma = input.NhapChuoi("Nhap", "ma lich hen");
    string maBenhNhan = input.NhapChuoi("Nhap", "ma benh nhan");
    string maBacSi = input.NhapChuoi("Nhap", "ma bac si");
    if (TimBenhNhan(maBenhNhan) == nullptr || TimBacSi(maBacSi) == nullptr)
        return false;
    string ngayHen = input.NhapNgay("Nhap ngay hen");
    string lyDo = input.NhapChuoi("Nhap", "ly do kham");
    return DatLichHen(ma, maBenhNhan, maBacSi, ngayHen, lyDo);
}

bool PhongKham::HuyLichHen(string ma)
{
    shared_ptr<LichHen> lichHen = TimLichHen(ma);
    return lichHen != nullptr && lichHen->HuyLich();
}

bool PhongKham::HoanThanhLichHen(string ma)
{
    shared_ptr<LichHen> lichHen = TimLichHen(ma);
    return lichHen != nullptr && lichHen->HoanThanh();
}

void PhongKham::HienThiLichHen()
{
    getDsLichHen()->HienThi();
}

shared_ptr<Thuoc> PhongKham::TimThuoc(string ma)
{
    for (int i = 0; i < getDsThuoc()->SoLuong(); i++)
    {
        shared_ptr<Thuoc> thuoc = getDsThuoc()->LayTaiViTri(i);
        if ((thuoc->getMaThuoc() == ma))
            return thuoc;
    }
    return nullptr;
}

bool PhongKham::ThemThuoc(shared_ptr<Thuoc> thuoc)
{
    if (thuoc->getDonGia() < 0 || TimThuoc(thuoc->getMaThuoc()) != nullptr)
        return false;
    getDsThuoc()->Them(thuoc);
    return true;
}

void PhongKham::HienThiThuoc()
{
    getDsThuoc()->HienThi();
}

shared_ptr<PhieuKham> PhongKham::TimPhieuKham(string ma)
{
    for (int i = 0; i < getDsPhieuKham()->SoLuong(); i++)
    {
        shared_ptr<PhieuKham> phieuKham = getDsPhieuKham()->LayTaiViTri(i);
        if ((phieuKham->getMaPhieuKham() == ma))
            return phieuKham;
    }
    return nullptr;
}

bool PhongKham::LapPhieuKham(shared_ptr<PhieuKham> phieuKham)
{
    if (TimPhieuKham(phieuKham->getMaPhieuKham()) != nullptr || phieuKham->getBenhNhan() == nullptr ||
                     phieuKham->getBacSi() == nullptr || phieuKham->getChiPhi() < 0)
        return false;
    shared_ptr<BenhNhan> benhNhan = TimBenhNhan(phieuKham->getBenhNhan()->getMa());
    shared_ptr<BacSi> bacSi = TimBacSi(phieuKham->getBacSi()->getMa());
    if (benhNhan == nullptr || bacSi == nullptr)
        return false;
    phieuKham->setBenhNhan(benhNhan);
    phieuKham->setBacSi(bacSi);
    getDsPhieuKham()->Them(phieuKham);
    return true;
}

void PhongKham::XemLichSuKham(string maBenhNhan)
{
    bool timThay = false;
    for (int i = 0; i < getDsPhieuKham()->SoLuong(); i++)
    {
        shared_ptr<PhieuKham> phieuKham = getDsPhieuKham()->LayTaiViTri(i);
        if (phieuKham->getBenhNhan() != nullptr && (phieuKham->getBenhNhan()->getMa() == maBenhNhan))
        {
            phieuKham->HienThi();
            cout << endl;
            timThay = true;
        }
    }
    if (!timThay)
        cout << "Không tìm thấy lịch sử khám." << endl;
}

double PhongKham::ThongKeDoanhThu()
{
    double tongTien = 0;
    for (int i = 0; i < getDsPhieuKham()->SoLuong(); i++)
        tongTien += getDsPhieuKham()->LayTaiViTri(i)->TinhChiPhi();
    return tongTien;
}

shared_ptr<DonThuoc> PhongKham::TimDonThuoc(shared_ptr<DanhSach<DonThuoc>> ds, string ma)
{
    for (int i = 0; i < ds->SoLuong(); i++)
    {
        shared_ptr<DonThuoc> donThuoc = ds->LayTaiViTri(i);
        if ((donThuoc->getMaDonThuoc() == ma))
            return donThuoc;
    }
    return nullptr;
}
