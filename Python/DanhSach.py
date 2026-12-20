from IHienThi import IHienThi
from typing import Generic, TypeVar

T = TypeVar("T")


class DanhSach(IHienThi, Generic[T]):
    def __init__(self):
        self._danhSach: list[T] = []

    def Them(self, phanTu: T):
        if phanTu is None:
            print("Du lieu khong hop le!")
        else:
            self._danhSach.append(phanTu)

    def Xoa(self, phanTu: T):
        if phanTu is None:
            print("Du lieu khong hop le!")
            return False
        if phanTu not in self._danhSach:
            return False
        self._danhSach.remove(phanTu)
        return True

    def XoaTaiViTri(self, viTri: int):
        if viTri < 0 or viTri >= len(self._danhSach):
            return False
        self._danhSach.pop(viTri)
        return True

    def LayTaiViTri(self, viTri: int):
        if viTri < 0 or viTri >= len(self._danhSach):
            print("Vi tri khong hop le!")
            if not self._danhSach:
                return None
            viTri = 0
        return self._danhSach[viTri]

    def SoLuong(self):
        return len(self._danhSach)

    def TimKiem(self, doiTuong: T):
        if doiTuong not in self._danhSach:
            return -1
        return self._danhSach.index(doiTuong)

    def HienThi(self):
        if not self._danhSach:
            print("Danh sach rong!")
        else:
            for phanTu in self._danhSach:
                if isinstance(phanTu, IHienThi):
                    phanTu.HienThi()
