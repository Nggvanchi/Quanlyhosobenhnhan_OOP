import java.util.ArrayList;

public class DanhSach<T> implements IHienThi
{
    private ArrayList<T> danhSach = new ArrayList<T>();
    public DanhSach(){}
    public void Them(T phanTu)
    {
        if (phanTu == null)
            System.out.println("Du lieu khong hop le!");
        else
            this.danhSach.add(phanTu);
    }
    public boolean Xoa(T phanTu)
    {
        if (phanTu == null){
            System.out.println("Du lieu khong hop le!");
            return false;
        }
        return this.danhSach.remove(phanTu);
    }
    public boolean XoaTaiViTri(int viTri)
    {
        if (viTri < 0 || viTri >= danhSach.size())
            return false;
        this.danhSach.remove(viTri);
        return true;
    }
    public T LayTaiViTri(int viTri)
    {
        if (viTri < 0 || viTri >= danhSach.size())
        {
            System.out.println("Vi tri khong hop le!");
            if (danhSach.isEmpty())
                return null;
            viTri = 0;
        }
        return this.danhSach.get(viTri);
    }
    public int SoLuong()
    {
        return this.danhSach.size();
    }
    public int TimKiem(T doiTuong)
    {
        return this.danhSach.indexOf(doiTuong);
    }
    @Override
    public void HienThi()
    {
        if (this.danhSach.size() == 0)
            System.out.println("Danh sach rong!");
        else
            for (T phanTu : this.danhSach)
            {
                if (phanTu instanceof IHienThi)
                    ((IHienThi)phanTu).HienThi();
            }
    }
}
