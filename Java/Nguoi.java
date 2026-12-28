import java.util.Scanner;

public abstract class Nguoi implements IHienThi {
    protected String sMa = "";
    protected String sHoTen = "";
    protected String sNgaySinh = "";
    protected String sGioiTinh = "";
    protected String sSoDienThoai = "";
    protected String sDiaChi = "";

    public String getMa() {
        return this.sMa;
    }

    public void setMa(String value) {
        this.sMa = value;
    }

    public String getHoTen() {
        return this.sHoTen;
    }

    public void setHoTen(String value) {
        this.sHoTen = value;
    }

    public String getNgaySinh() {
        return this.sNgaySinh;
    }

    public void setNgaySinh(String value) {
        this.sNgaySinh = value;
    }

    public String getGioiTinh() {
        return this.sGioiTinh;
    }

    public void setGioiTinh(String value) {
        this.sGioiTinh = value;
    }

    public String getSoDienThoai() {
        return this.sSoDienThoai;
    }

    public void setSoDienThoai(String value) {
        this.sSoDienThoai = value;
    }

    public String getDiaChi() {
        return this.sDiaChi;
    }

    public void setDiaChi(String value) {
        this.sDiaChi = value;
    }

    public Nguoi() {
    }

    public Nguoi(String ma, String hoTen, String ngaySinh, String gioiTinh, String soDienThoai, String diaChi) {
        this.setMa(ma);
        this.setHoTen(hoTen);
        this.setNgaySinh(ngaySinh);
        this.setGioiTinh(gioiTinh);
        this.setSoDienThoai(soDienThoai);
        this.setDiaChi(diaChi);
    }

    protected void NhapThongTin() {
        Input input = new Input();
        this.setMa(input.NhapChuoi("Nhap", "ma"));
        this.setHoTen(input.NhapChuoi("Nhap", "ho ten"));
        this.setNgaySinh(input.NhapNgay("Nhap ngay sinh"));
        this.setGioiTinh(input.NhapChuoi("Nhap", "gioi tinh"));
        this.setSoDienThoai(input.NhapChuoi("Nhap", "so dien thoai"));
        this.setDiaChi(input.NhapChuoi("Nhap", "dia chi"));
    }

    protected void HienThiThongTin() {
        System.out.println("Ma: " + this.getMa());
        System.out.println("Ho ten: " + this.getHoTen());
        System.out.println("Ngay sinh: " + this.getNgaySinh());
        System.out.println("Gioi tinh: " + this.getGioiTinh());
        System.out.println("So dien thoai: " + this.getSoDienThoai());
        System.out.println("Dia chi: " + this.getDiaChi());
    }

    protected void HienThiThongTinDong(String loaiNguoi) {
        System.out.printf("%-7s | %-11s | %-20s | %-10s | %-9s | %-12s | %-35s | ",
                        this.getMa(),
                        loaiNguoi,
                        this.getHoTen(),
                        this.getNgaySinh(),
                        this.getGioiTinh(),
                        this.getSoDienThoai(),
                        this.getDiaChi());
                }

    public abstract void HienThiDong();

    public abstract void Nhap();

    public abstract void HienThi();
}