using System;
using System.Collections.Generic;

namespace QuanLyHoSoBenhNhan
{
    public class DanhSach<T> : IHienThi
    {
        private List<T> danhSach = new List<T>();
        public DanhSach(){}
        ~DanhSach(){}
        public void Them(T phanTu)
        {
            if (phanTu == null)
                Console.WriteLine("Du lieu khong hop le!");
            else
                this.danhSach.Add(phanTu);
        }
        public bool Xoa(T phanTu)
        {
            if (phanTu == null){
                Console.WriteLine("Du lieu khong hop le!");
                return false;
            }
            return this.danhSach.Remove(phanTu);
        }
        public bool XoaTaiViTri(int viTri)
        {
            if (viTri < 0 || viTri >= danhSach.Count)
                return false;
            this.danhSach.RemoveAt(viTri);
            return true;
        }
        public T LayTaiViTri(int viTri)
        {
            if (viTri < 0 || viTri >= danhSach.Count)
            {
                Console.WriteLine("Vi tri khong hop le!");
                return default(T)!;
            }
            return this.danhSach[viTri];
        }
        public int SoLuong()
        {
            return this.danhSach.Count;
        }
        public int TimKiem(T doiTuong)
        {
            return this.danhSach.IndexOf(doiTuong);
        }
        public void HienThi()
        {
            if (this.danhSach.Count == 0)
                Console.WriteLine("Danh sach rong!");
            else
                foreach (T phanTu in this.danhSach)
                {
                    if (phanTu is IHienThi hienThi)
                        hienThi.HienThi();
                }
        }
    }
}
