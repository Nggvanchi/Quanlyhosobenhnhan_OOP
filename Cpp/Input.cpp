#include "Input.h"
#include <cstdlib>

using namespace std;

char Input::DELIMITER = '/';
string Input::DocDong(){
    string s;
    if (!getline(cin, s)){
        cout << "Khong con du lieu nhap." << endl;
        exit(0);
    }
    return s;
}
string Input::NhapChuoi(string thongBao, string doiTuong){
    while (true){
        cout << thongBao << " " << doiTuong << ": ";
        string s = DocDong();
        bool ok = s != "";
        for (int i = 0; i < (int)s.length(); i++)
            if (s[i] == ';') ok = false;
        if (ok) return s;
        cout << "Nhap noi dung khac rong va khong chua dau cham phay (;)." << endl;
    }
}
int Input::NhapSoNguyen(string thongBao){
    while (true){
        cout << thongBao;
        bool ok = true;
        string s = DocDong();
        if (s == "" || s.length() > 9) ok = false;
        for (int i = 0; i < (int)s.length(); i++)
            if (s[i] < '0' || s[i] > '9')
                ok = false;
        if (ok) return stoi(s);
        cout << "Vui long nhap lai!" << endl;
    }
}
int Input::NhapSoNguyenDuong(string thongBao){
    while (true){
        int value = NhapSoNguyen(thongBao);
        if (value > 0) return value;
        cout << "Vui long nhap lai!" << endl;
    }
}
double Input::NhapSoThuc(string thongBao){
    while (true){
        cout << thongBao;
        string s = DocDong();
        bool ok = true;
        int count = 0;
        for (int i = 0; i < (int)s.length(); i++){
            if (s[i] == '.') count++;
            else if (s[i] < '0' || s[i] > '9')
                ok = false;
        }
        if (s == "" || count > 1 || s == "." || s.length() > 15) ok = false;
        if (ok && s[0] != '.' && s[s.length() - 1] != '.') return stod(s);
        cout << "Vui long nhap lai!" << endl;
    }
}
double Input::NhapSoThucDuong(string thongBao){
    while (true){
        double value = NhapSoThuc(thongBao);
        if (value > 0) return value;
        cout << "Vui long nhap lai!" << endl;
    }
}
string Input::NhapNgay(string thongBao){
    while (true){
        string s = NhapChuoi(thongBao, "(dd/mm/yyyy)");
        bool ok = true;
        if (s.length() != 10 || s[2] != DELIMITER || s[5] != DELIMITER){
            cout << "Vui long nhap lai!" << endl;
            continue;
        }
        for (int i = 0; i < (int)s.length(); i++){
            if (i != 2 && i != 5)
                if (s[i] < '0' || s[i] > '9') ok = false;
        }
        if (!ok){
            cout << "Vui long nhap lai!" << endl;
            continue;
        }
        int day = stoi(s.substr(0, 2));
        int month = stoi(s.substr(3, 2));
        int year = stoi(s.substr(6, 4));
        int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) days[2] = 29;
        if (year < 1 || month < 1 || month > 12) ok = false;
        else if (day < 1 || day > days[month]) ok = false;
        if (ok) return s;
        cout << "Vui long nhap lai!" << endl;
    }
}
