#include "DieuDuong.h"

using namespace std;

string DieuDuong::getKhoa(){
    return this->sKhoa;
}
void DieuDuong::setKhoa(string value){
    this->sKhoa = value;
}
string DieuDuong::getCaTruc(){
    return this->sCaTruc;
}
void DieuDuong::setCaTruc(string value){
    this->sCaTruc = value;
}
int DieuDuong::getSoNamKinhNghiem(){
    return this->iSoNamKinhNghiem;
}
void DieuDuong::setSoNamKinhNghiem(int value){
    this->iSoNamKinhNghiem = value;
}
DieuDuong::DieuDuong() {}
DieuDuong::DieuDuong(string ma, string hoTen, string ngaySinh, string gioiTinh,
                     string soDienThoai, string diaChi, string khoa,
                     string caTruc, int soNamKinhNghiem) : Nguoi(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi){
    this->setKhoa(khoa);
    this->setCaTruc(caTruc);
    this->setSoNamKinhNghiem(soNamKinhNghiem);
}
DieuDuong::~DieuDuong(){}
void DieuDuong::Nhap(){
    this->NhapThongTin();
    Input input;
    this->setKhoa(input.NhapChuoi("Nhap", "khoa"));
    this->setCaTruc(input.NhapChuoi("Nhap", "ca truc"));
    this->setSoNamKinhNghiem(input.NhapSoNguyen("Nhap so nam kinh nghiem: "));
}
void DieuDuong::HienThiDong(){
    this->HienThiThongTinDong("Dieu duong");
    cout << "Khoa: " << this->getKhoa()
         << "; Ca truc: " << this->getCaTruc()
         << "; So nam kinh nghiem: " << this->getSoNamKinhNghiem()
         << endl;
}
void DieuDuong::HienThi(){
    cout << "===== DIEU DUONG =====" << endl;
    this->HienThiThongTin();
    cout << "Khoa: " << this->getKhoa() << endl;
    cout << "Ca truc: " << this->getCaTruc() << endl;
    cout << "So nam kinh nghiem: " << this->getSoNamKinhNghiem() << endl;
}
