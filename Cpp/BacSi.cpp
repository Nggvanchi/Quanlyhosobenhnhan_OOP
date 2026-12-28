#include "BacSi.h"

using namespace std;

string BacSi::getChuyenKhoa(){
    return this->sChuyenKhoa;
}
void BacSi::setChuyenKhoa(string value){
    this->sChuyenKhoa = value;
}
int BacSi::getSoNamKinhNghiem(){
    return this->iSoNamKinhNghiem;
}
void BacSi::setSoNamKinhNghiem(int value){
    this->iSoNamKinhNghiem = value;
}
double BacSi::getPhiKham(){
    return this->dPhiKham;
}
void BacSi::setPhiKham(double value){
    this->dPhiKham = value;
}
BacSi::BacSi(){}
BacSi::BacSi(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi, string chuyenKhoa, 
             int soNamKinhNghiem, double phiKham) : Nguoi(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi){
    this->setChuyenKhoa(chuyenKhoa);
    this->setSoNamKinhNghiem(soNamKinhNghiem);
    this->setPhiKham(phiKham);
}
BacSi::~BacSi(){}
void BacSi::Nhap(){
    this->NhapThongTin();
    Input input;
    this->setChuyenKhoa(input.NhapChuoi("Nhap", "chuyen khoa"));
    this->setSoNamKinhNghiem(input.NhapSoNguyenDuong("Nhap so nam kinh nghiem: "));
    this->setPhiKham(input.NhapSoThucDuong("Nhap phi kham (VND): "));
}
void BacSi::HienThiDong(){
    this->HienThiThongTinDong("Bac si");
    cout << "Chuyen khoa: " << this->getChuyenKhoa()
         << "; So nam kinh nghiem: " << this->getSoNamKinhNghiem()
         << "; Phi kham: " << this->getPhiKham() << " VND" << endl;
}
void BacSi::HienThi(){
    cout << "===== BAC SI =====" << endl;
    this->HienThiThongTin();
    cout << "Chuyen khoa: " << this->getChuyenKhoa() << endl;
    cout << "So nam kinh nghiem: " << this->getSoNamKinhNghiem() << endl;
    cout << "Phi kham: " << this->getPhiKham() << " VND" << endl;
}
