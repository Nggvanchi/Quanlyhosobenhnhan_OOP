#pragma once
#include <iostream>
#include <regex>
#include <stdexcept>
#include <string>

using namespace std;

class Input
{
private:
    string DocDong();

public:
    static char DELIMITER;

    string NhapChuoi(string thongBao, string doiTuong);

    int NhapSoNguyen(string thongBao);

    int NhapSoNguyenDuong(string thongBao);

    double NhapSoThuc(string thongBao);

    double NhapSoThucDuong(string thongBao);

    string NhapNgay(string thongBao);
};
