#include "DuLieu.h"
#include "PhongKham.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <stdexcept>

using namespace std;

void DuLieu::DocDuLieu(){
    DocDataNguoi();
    DocDataThuoc();
    DocDataPhieuKham();
}
vector<vector<string>> DuLieu::DocFile(string tenFile){
    ifstream file(tenFile);
    if (!file) throw runtime_error("Khong mo duoc file " + tenFile);
    vector<vector<string>> ds;
    string dong;
    getline(file, dong);
    while (getline(file, dong)){
        if (dong.length() > 0 && dong[dong.length() - 1] == '\r')
            dong.erase(dong.length() - 1);
        vector<string> cot;
        string giaTri = "";
        for (int i = 0; i < (int)dong.length(); i++){
            if (dong[i] == ';'){
                cot.push_back(giaTri);
                giaTri = "";
            }
            else
                giaTri += dong[i];
        }
        cot.push_back(giaTri);
        ds.push_back(cot);
    }
    return ds;
}
void DuLieu::DocDataNguoi(){
    for (const vector<string>& d : DocFile("data_nguoi.csv")){
        if (d.size() != 15)
            throw runtime_error("Sai so cot trong data_nguoi.csv");
        if (d[0] == "BenhNhan"){
            BenhNhan* benhNhan = new BenhNhan(d[1], d[2], d[3], d[4], d[5], d[6], d[7], d[8], d[9]);
            if (!PhongKham::ThemBenhNhan(benhNhan))
                delete benhNhan;
        }
        else if (d[0] == "BacSi"){
            BacSi* bacSi = new BacSi(d[1], d[2], d[3], d[4], d[5], d[6], d[10], stoi(d[13]), stod(d[14]));
            if (!PhongKham::ThemBacSi(bacSi))
                delete bacSi;
        }
        else if (d[0] == "DieuDuong"){
            DieuDuong* dieuDuong = new DieuDuong(d[1], d[2], d[3], d[4], d[5], d[6], d[11], d[12], stoi(d[13]));
            if (!PhongKham::ThemDieuDuong(dieuDuong))
                delete dieuDuong;
        }
    }
}
void DuLieu::DocDataThuoc(){
    for (const vector<string>& d : DocFile("data_thuoc.csv")){
        if (d.size() != 5)
            throw runtime_error("Sai so cot trong data_thuoc.csv");
        Thuoc* thuoc = new Thuoc(d[0], d[1], d[2], stod(d[3]), d[4]);
        if (!PhongKham::ThemThuoc(thuoc))
            delete thuoc;
    }
}
void DuLieu::DocDataPhieuKham(){
    for (const vector<string>& d : DocFile("data_phieu_kham.csv")){
        if (d.size() != 14) throw runtime_error("Sai so cot trong data_phieu_kham.csv");
        if (d[0] == "PHIEU_KHAM"){
            BenhNhan* benhNhan = PhongKham::TimBenhNhan(d[2]);
            BacSi* bacSi = PhongKham::TimBacSi(d[3]);
            if (benhNhan == nullptr || bacSi == nullptr) throw runtime_error("Khong tim thay benh nhan hoac bac si: " + d[1]);
            PhieuKham* phieuKham = new PhieuKham(d[1], benhNhan, bacSi, d[4], d[5], d[6], d[7], stod(d[8]));
            if (!PhongKham::LapPhieuKham(phieuKham)){
                delete phieuKham;
                throw runtime_error("Phieu kham khong hop le: " + d[1]);
            }
        }
        else if (d[0] == "CHI_TIET"){
            PhieuKham* phieuKham = PhongKham::TimPhieuKham(d[1]);
            Thuoc* thuoc = PhongKham::TimThuoc(d[9]);
            if (phieuKham == nullptr || thuoc == nullptr) throw runtime_error("Khong tim thay phieu kham hoac thuoc: " + d[1]);
            if (phieuKham->getDonThuoc() == nullptr || phieuKham->getDonThuoc()->getMaDonThuoc() == "")
                phieuKham->LapDonThuoc(new DonThuoc(d[1], phieuKham->getNgayKham()));
            ChiTietDonThuoc* chiTiet = new ChiTietDonThuoc(thuoc, stoi(d[10]), d[11], d[12], stod(d[13]));
            phieuKham->getDonThuoc()->ThemThuoc(chiTiet);
        }
    }
}
static string TaoDong(const vector<string>& cot){
    string dong = "";
    for (int i = 0; i < (int)cot.size(); i++){
        if (i > 0) dong += ";";
        dong += cot[i];
    }
    return dong;
}
static string SoThanhChuoi(double so){
    ostringstream ketQua;
    ketQua << setprecision(17) << so;
    return ketQua.str();
}
bool DuLieu::GhiDataNguoi(){
    vector<string> cacDong;
    cacDong.push_back("LoaiNguoi;Ma;HoTen;NgaySinh;GioiTinh;SoDienThoai;DiaChi;TienSuBenh;NhomMau;SoBHYT;ChuyenKhoa;Khoa;CaTruc;SoNamKinhNghiem;PhiKham");
    for (int i = 0; i < PhongKham::getDsNguoi().SoLuong(); i++){
        Nguoi* nguoi = PhongKham::getDsNguoi().LayTaiViTri(i);
        vector<string> cot(15);
        cot[1] = nguoi->getMa();
        cot[2] = nguoi->getHoTen();
        cot[3] = nguoi->getNgaySinh();
        cot[4] = nguoi->getGioiTinh();
        cot[5] = nguoi->getSoDienThoai();
        cot[6] = nguoi->getDiaChi();
        BenhNhan* benhNhan = dynamic_cast<BenhNhan*>(nguoi);
        BacSi* bacSi = dynamic_cast<BacSi*>(nguoi);
        DieuDuong* dieuDuong = dynamic_cast<DieuDuong*>(nguoi);
        if (benhNhan != nullptr){
            cot[0] = "BenhNhan";
            cot[7] = benhNhan->getTienSuBenh();
            cot[8] = benhNhan->getNhomMau();
            cot[9] = benhNhan->getSoBHYT();
        }
        else if (bacSi != nullptr){
            cot[0] = "BacSi";
            cot[10] = bacSi->getChuyenKhoa();
            cot[13] = to_string(bacSi->getSoNamKinhNghiem());
            cot[14] = SoThanhChuoi(bacSi->getPhiKham());
        }
        else if (dieuDuong != nullptr){
            cot[0] = "DieuDuong";
            cot[11] = dieuDuong->getKhoa();
            cot[12] = dieuDuong->getCaTruc();
            cot[13] = to_string(dieuDuong->getSoNamKinhNghiem());
        }
        else continue;
        cacDong.push_back(TaoDong(cot));
    }
    return GhiFile("data_nguoi.csv", cacDong);
}
bool DuLieu::GhiDataThuoc(){
    vector<string> cacDong;
    cacDong.push_back("MaThuoc;TenThuoc;DonViTinh;DonGia;CongDung");
    for (int i = 0; i < PhongKham::getDsThuoc().SoLuong(); i++){
        Thuoc* thuoc = PhongKham::getDsThuoc().LayTaiViTri(i);
        cacDong.push_back(TaoDong({
            thuoc->getMaThuoc(),
            thuoc->getTenThuoc(),
            thuoc->getDonViTinh(),
            SoThanhChuoi(thuoc->getDonGia()),
            thuoc->getCongDung()
        }));
    }
    return GhiFile("data_thuoc.csv", cacDong);
}
bool DuLieu::GhiDataPhieuKham(){
    vector<string> cacDong;
    cacDong.push_back("LoaiDong;MaPhieuKham;MaBenhNhan;MaBacSi;NgayKham;TrieuChung;ChuanDoan;KetLuan;ChiPhi;MaThuoc;SoLuong;LieuDung;CachDung;DonGia");
    for (int i = 0; i < PhongKham::getDsPhieuKham().SoLuong(); i++){
        PhieuKham* phieuKham = PhongKham::getDsPhieuKham().LayTaiViTri(i);
        cacDong.push_back(TaoDong({
            "PHIEU_KHAM",
            phieuKham->getMaPhieuKham(),
            phieuKham->getBenhNhan()->getMa(),
            phieuKham->getBacSi()->getMa(),
            phieuKham->getNgayKham(),
            phieuKham->getTrieuChung(),
            phieuKham->getChuanDoan(),
            phieuKham->getKetLuan(),
            SoThanhChuoi(phieuKham->getChiPhi()),
            "", "", "", "", ""
        }));
        if (phieuKham->getDonThuoc() != nullptr){
            DanhSach<ChiTietDonThuoc>& ds = phieuKham->getDonThuoc()->getDanhSach();
            for (int j = 0; j < ds.SoLuong(); j++){
                ChiTietDonThuoc* chiTiet = ds.LayTaiViTri(j);
                cacDong.push_back(TaoDong({
                    "CHI_TIET",
                    phieuKham->getMaPhieuKham(),
                    "", "", "", "", "", "", "",
                    chiTiet->getThuoc()->getMaThuoc(),
                    to_string(chiTiet->getSoLuong()),
                    chiTiet->getLieuDung(),
                    chiTiet->getCachDung(),
                    SoThanhChuoi(chiTiet->getDonGia())
                }));
            }
        }
    }

    return GhiFile("data_phieu_kham.csv", cacDong);
}
bool DuLieu::GhiFile(string tenFile, const vector<string>& cacDong){
    ofstream file(tenFile);
    if (!file){
        cout << "Khong mo duoc file " << tenFile << endl;
        return false;
    }
    for (const string& dong : cacDong){
        file << dong << '\n';
    }
    file.close();
    if (!file){
        cout << "Khong ghi duoc file " << tenFile << endl;
        return false;
    }
    return true;
}