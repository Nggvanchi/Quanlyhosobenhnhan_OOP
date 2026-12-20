#ifndef DANHSACH_CPP_INCLUDED
#define DANHSACH_CPP_INCLUDED
#include "DanhSach.h"

using namespace std;

template <typename T>
void DanhSach<T>::Them(shared_ptr<T> phanTu)
{
    if (!phanTu)
        cout << "Du lieu khong hop le!\n";
    else
        danhSach.push_back(phanTu);
}

template <typename T>
bool DanhSach<T>::Xoa(shared_ptr<T> phanTu)
{
    if (!phanTu)
    {
        cout << "Du lieu khong hop le!\n";
        return false;
    }
    auto it = find(danhSach.begin(), danhSach.end(), phanTu);
    if (it == danhSach.end()) return false;
    danhSach.erase(it);
    return true;
}

template <typename T>
bool DanhSach<T>::XoaTaiViTri(int viTri)
{
    if (viTri < 0 || viTri >= SoLuong()) return false;
    danhSach.erase(danhSach.begin() + viTri);
    return true;
}

template <typename T>
shared_ptr<T> DanhSach<T>::LayTaiViTri(int viTri)
{
    if (viTri < 0 || viTri >= SoLuong())
    {
        cout << "Vi tri khong hop le!\n";
        if (danhSach.empty()) return nullptr;
        viTri = 0;
    }
    return danhSach[viTri];
}

template <typename T>
int DanhSach<T>::SoLuong() const
{
    return static_cast<int>(danhSach.size());
}

template <typename T>
int DanhSach<T>::TimKiem(shared_ptr<T> doiTuong) const
{
    auto it = find(danhSach.begin(), danhSach.end(), doiTuong);
    if (it == danhSach.end()) return -1;
    return static_cast<int>(it - danhSach.begin());
}

template <typename T>
void DanhSach<T>::HienThi()
{
    if (danhSach.empty())
        cout << "Danh sach rong!\n";
    else if constexpr (is_base_of_v<IHienThi, T>)
    {
        for (const auto& phanTu : danhSach)
            phanTu->HienThi();
    }
    else if constexpr (is_polymorphic_v<T>)
    {
        for (const auto& phanTu : danhSach)
        {
            auto hienThi = dynamic_pointer_cast<IHienThi>(phanTu);
            if (hienThi) hienThi->HienThi();
        }
    }
}

#endif
