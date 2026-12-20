#pragma once
#include "IHienThi.h"
#include <algorithm>
#include <iostream>
#include <memory>
#include <type_traits>
#include <vector>

using namespace std;

template <typename T>
class DanhSach : public IHienThi
{
private:
    // shared_ptr giu chung doi tuong khi benh nhan, bac si duoc lien ket voi lich hen.
    vector<shared_ptr<T>> danhSach;

public:
    void Them(shared_ptr<T> phanTu);

    bool Xoa(shared_ptr<T> phanTu);

    bool XoaTaiViTri(int viTri);

    shared_ptr<T> LayTaiViTri(int viTri);

    int SoLuong() const;

    int TimKiem(shared_ptr<T> doiTuong) const;

    void HienThi() override;
};

// Template: dinh nghia phai hien dien khi khoi tao kieu T.
#include "DanhSach.cpp"
