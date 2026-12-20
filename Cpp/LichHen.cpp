#include "LichHen.h"

using namespace std;

const string LichHen::CHO_KHAM = "CHO_KHAM";
const string LichHen::DA_KHAM = "DA_KHAM";
const string LichHen::DA_HUY = "DA_HUY";

string LichHen::getMaLichHen()
{
    return this->sMaLichHen;
}

void LichHen::setMaLichHen(string value)
{
    this->sMaLichHen = value;
}

shared_ptr<BenhNhan> LichHen::getBenhNhan()
{
    return this->cBenhNhan;
}

void LichHen::setBenhNhan(shared_ptr<BenhNhan> value)
{
    this->cBenhNhan = value;
}

shared_ptr<BacSi> LichHen::getBacSi()
{
    return this->cBacSi;
}

void LichHen::setBacSi(shared_ptr<BacSi> value)
{
    this->cBacSi = value;
}

string LichHen::getNgayHen()
{
    return this->sNgayHen;
}

void LichHen::setNgayHen(string value)
{
    this->sNgayHen = value;
}

string LichHen::getLyDoKham()
{
    return this->sLyDoKham;
}

void LichHen::setLyDoKham(string value)
{
    this->sLyDoKham = value;
}

string LichHen::getTrangThai()
{
    return this->sTrangThai;
}

void LichHen::setTrangThai(string value)
{
    this->sTrangThai = value;
}

LichHen::LichHen() = default;

LichHen::LichHen(string maLichHen, shared_ptr<BenhNhan> benhNhan, shared_ptr<BacSi> bacSi, string ngayHen, string lyDoKham) : LichHen(maLichHen, benhNhan, bacSi, ngayHen, lyDoKham, CHO_KHAM)
{
}

LichHen::LichHen(string maLichHen, shared_ptr<BenhNhan> benhNhan, shared_ptr<BacSi> bacSi, string ngayHen, string lyDoKham, string trangThai)
{
    this->setMaLichHen(maLichHen);
    this->setBenhNhan(benhNhan);
    this->setBacSi(bacSi);
    this->setNgayHen(ngayHen);
    this->setLyDoKham(lyDoKham);
    if (!(trangThai == CHO_KHAM) && !(trangThai == DA_KHAM) && !(trangThai == DA_HUY))
        throw invalid_argument("Trạng thái lịch hẹn không hợp lệ.");
    this->setTrangThai(trangThai);
}

bool LichHen::DatLich()
{
    return (this->getTrangThai() == CHO_KHAM) && this->getBenhNhan() != nullptr && this->getBacSi() != nullptr;
}

bool LichHen::HuyLich()
{
    if (!(this->getTrangThai() == CHO_KHAM))
        return false;
    this->setTrangThai(DA_HUY);
    return true;
}

bool LichHen::HoanThanh()
{
    if (!(this->getTrangThai() == CHO_KHAM))
        return false;
    this->setTrangThai(DA_KHAM);
    return true;
}

void LichHen::HienThi()
{
    cout << "Mã lịch hẹn: " << this->getMaLichHen() << endl;
    cout << "Bệnh nhân: " << this->getBenhNhan()->getHoTen() << endl;
    cout << "Bác sĩ: " << this->getBacSi()->getHoTen() << endl;
    cout << "Ngày hẹn: " << this->getNgayHen() << endl;
    cout << "Lý do khám: " << this->getLyDoKham() << endl;
    cout << "Trạng thái: " << this->getTrangThai() << endl;
}
