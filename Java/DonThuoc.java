import java.util.Scanner;
import java.util.ArrayList;

public class DonThuoc implements IHienThi {
    private String sMaDonThuoc = "";
    private String sNgayKeDon = "";
    private DanhSach<ChiTietDonThuoc> lDanhSach = new DanhSach<ChiTietDonThuoc>();

    public String getMaDonThuoc() {
        return this.sMaDonThuoc;
    }

    public void setMaDonThuoc(String value) {
        this.sMaDonThuoc = value;
    }

    public String getNgayKeDon() {
        return this.sNgayKeDon;
    }

    public void setNgayKeDon(String value) {
        this.sNgayKeDon = value;
    }

    public DanhSach<ChiTietDonThuoc> getDanhSach() {
        return this.lDanhSach;
    }

    public void setDanhSach(DanhSach<ChiTietDonThuoc> value) {
        this.lDanhSach = value;
    }

    public DonThuoc() {}

    public DonThuoc(String maDonThuoc, String ngayKeDon) {
        this.setMaDonThuoc(maDonThuoc);
        this.setNgayKeDon(ngayKeDon);
    }

    public void ThemThuoc(ChiTietDonThuoc chiTiet) {
        getDanhSach().Them(chiTiet);
    }

    public boolean XoaThuoc(int viTri) {
        return getDanhSach().XoaTaiViTri(viTri);
    }

    public double TinhTongTien() {
        double ketQua = 0;
        for (int i = 0; i < getDanhSach().SoLuong(); i++) {
            ChiTietDonThuoc chiTiet = getDanhSach().LayTaiViTri(i);
            if (chiTiet != null)
                ketQua += chiTiet.TinhThanhTien();
        }
        return ketQua;
    }

    @Override
    public void HienThi() {
        System.out.println("Ma don thuoc: " + this.getMaDonThuoc());
        System.out.println("Ngay ke don: " + this.getNgayKeDon());
        System.out.println("Danh sach don thuoc");
        if (getDanhSach().SoLuong() == 0)
            System.out.println("Khong co thuoc trong don thuoc!");
        else {
            getDanhSach().HienThi();
            System.out.println("Tong tien thuoc: " + TinhTongTien());
        }
    }
}
