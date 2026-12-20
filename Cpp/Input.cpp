#include "Input.h"

using namespace std;

char Input::DELIMITER = '/';

string Input::DocDong()
{
    string s;
    if (!getline(cin, s))
        throw runtime_error("Khong con du lieu nhap.");
    return s;
}

string Input::NhapChuoi(string thongBao, string doiTuong)
{
    while (true)
    {
        cout << thongBao << " " << doiTuong << ": ";
        string s = DocDong();
        if (!s.empty()) return s;
        cout << "Vui long nhap lai!\n";
    }
}

int Input::NhapSoNguyen(string thongBao)
{
    while (true)
    {
        cout << thongBao;
        string s = DocDong();
        if (regex_match(s, regex("[0-9]{1,9}")))
            return stoi(s);
        cout << "Vui long nhap lai!\n";
    }
}

int Input::NhapSoNguyenDuong(string thongBao)
{
    while (true)
    {
        int value = NhapSoNguyen(thongBao);
        if (value > 0) return value;
        cout << "Vui long nhap lai!\n";
    }
}

double Input::NhapSoThuc(string thongBao)
{
    while (true)
    {
        cout << thongBao;
        string s = DocDong();
        if (s.size() <= 15 && regex_match(s, regex("[0-9]+(\\.[0-9]+)?")))
            return stod(s);
        cout << "Vui long nhap lai!\n";
    }
}

double Input::NhapSoThucDuong(string thongBao)
{
    while (true)
    {
        double value = NhapSoThuc(thongBao);
        if (value > 0) return value;
        cout << "Vui long nhap lai!\n";
    }
}

string Input::NhapNgay(string thongBao)
{
    while (true)
    {
        cout << thongBao << " (dd/mm/yyyy): \n";
        string s = NhapChuoi("", "");
        if (s.size() == 10 && s[2] == DELIMITER && s[5] == DELIMITER &&
            regex_match(s.substr(0, 2), regex("[0-9]{2}")) &&
            regex_match(s.substr(3, 2), regex("[0-9]{2}")) &&
            regex_match(s.substr(6, 4), regex("[0-9]{4}")))
        {
            int day = stoi(s.substr(0, 2));
            int month = stoi(s.substr(3, 2));
            int year = stoi(s.substr(6, 4));
            int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
            if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) days[2] = 29;
            if (month >= 1 && month <= 12 && day >= 1 && day <= days[month])
                return s;
        }
        cout << "Vui long nhap lai!\n";
    }
}
