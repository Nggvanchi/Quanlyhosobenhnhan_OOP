import java.util.Scanner;

public class BacSi extends Nguoi {
    private String sChuyenKhoa = "";
    private int iSoNamKinhNghiem = 0;
    private double dPhiKham = 0;

    public String getChuyenKhoa() {
        return this.sChuyenKhoa;
    }

    public void setChuyenKhoa(String value) {
        this.sChuyenKhoa = value;
    }

    public int getSoNamKinhNghiem() {
        return this.iSoNamKinhNghiem;
    }

    public void setSoNamKinhNghiem(int value) {
        this.iSoNamKinhNghiem = value;
    }

    public double getPhiKham() {
        return this.dPhiKham;
    }

    public void setPhiKham(double value) {
        this.dPhiKham = value;
    }

    public BacSi() {}

    public BacSi(String ma, String hoTen, String ngaySinh, String gioiTinh, String soDienThoai, 
                 String diaChi, String chuyenKhoa, int soNamKinhNghiem, double phiKham) {
        super(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi);
        this.setChuyenKhoa(chuyenKhoa);
        this.setSoNamKinhNghiem(soNamKinhNghiem);
        this.setPhiKham(phiKham);
    }

    @Override
    public void Nhap() {
        this.NhapThongTin();
        Input input = new Input();
        this.setChuyenKhoa(input.NhapChuoi("Nhap", "chuyen khoa"));
        this.setSoNamKinhNghiem(input.NhapSoNguyenDuong("Nhap so nam kinh nghiem: "));
        this.setPhiKham(input.NhapSoThucDuong("Nhap phi kham (VND): "));
    }

    @Override
    public void HienThiDong() {
        this.HienThiThongTinDong("Bac si");
        System.out.println("Chuyen khoa: " + this.getChuyenKhoa() + 
                           "; So nam kinh nghiem: " + this.getSoNamKinhNghiem() + 
                           "; Phi kham: " + this.getPhiKham() + " VND");
    }

    @Override
    public void HienThi() {
        System.out.println("===== BAC SI =====");
        this.HienThiThongTin();
        System.out.println("Chuyen khoa: " + this.getChuyenKhoa());
        System.out.println("So nam kinh nghiem: " + this.getSoNamKinhNghiem());
        System.out.println("Phi kham: " + this.getPhiKham() + " VND");
    }
}