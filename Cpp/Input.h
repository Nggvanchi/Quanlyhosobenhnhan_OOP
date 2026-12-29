#pragma once
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class Input {
private:
    static string DocDong();
public:
    static char DELIMITER;
    static string NhapChuoi(string thongBao, string doiTuong);
    static int NhapSoNguyen(string thongBao);
    static int NhapSoNguyenDuong(string thongBao);
    static double NhapSoThuc(string thongBao);
    static double NhapSoThucDuong(string thongBao);
    static string NhapNgay(string thongBao);
};
