#pragma once
#include "IHienThi.h"
#include <iostream>
#include <vector>

using namespace std;

template <typename T>
class DanhSach : public IHienThi {
private:
    vector<T*> danhSach;
public:
    DanhSach() {}
    DanhSach(const DanhSach<T>& other) = delete;
    DanhSach<T>& operator = (const DanhSach<T>& other) = delete;
    ~DanhSach(){
        for (int i = 0; i < SoLuong(); i++)
            delete danhSach[i];
    }
    void Them(T* phanTu){
        if (phanTu == nullptr)
            cout << "Du lieu khong hop le!" << endl;
        else if (TimKiem(phanTu) == -1)
            danhSach.push_back(phanTu);
    }
    bool Xoa(T* phanTu){
        if (phanTu == nullptr){
            cout << "Du lieu khong hop le!" << endl;
            return false;
        }
        int viTri = TimKiem(phanTu);
        return XoaTaiViTri(viTri);
    }
    bool XoaTaiViTri(int viTri){
        if (viTri < 0 || viTri >= SoLuong())
            return false;
        delete danhSach[viTri];
        danhSach.erase(danhSach.begin() + viTri);
        return true;
    }
    T* LayTaiViTri(int viTri) const{
        if (viTri < 0 || viTri >= SoLuong()){
            cout << "Vi tri khong hop le!" << endl;
            return nullptr;
        }
        return danhSach[viTri];
    }
    int SoLuong() const{
        return (int)danhSach.size();
    }

    int TimKiem(T* doiTuong) const{
        for (int i = 0; i < SoLuong(); i++)
            if (danhSach[i] == doiTuong)
                return i;
        return -1;
    }
    void HienThi() override{
        if (SoLuong() == 0)
            cout << "Danh sach rong!" << endl;
        else{
            for (int i = 0; i < SoLuong(); i++){
                T* phanTu = danhSach[i];
                phanTu->HienThi();
            }
        }
    }
};
