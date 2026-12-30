import java.util.Scanner;

public class BenhNhan extends Nguoi {
    private String sTienSuBenh = "";
    private String sNhomMau = "";
    private String sSoBHYT = "";

    public String getTienSuBenh() {
        return this.sTienSuBenh;
    }

    public void setTienSuBenh(String value) {
        this.sTienSuBenh = value;
    }

    public String getNhomMau() {
        return this.sNhomMau;
    }

    public void setNhomMau(String value) {
        this.sNhomMau = value;
    }

    public String getSoBHYT() {
        return this.sSoBHYT;
    }

    public void setSoBHYT(String value) {
        this.sSoBHYT = value;
    }

    public BenhNhan() {
    }

    public BenhNhan(String ma, String hoTen, String ngaySinh, String gioiTinh, String soDienThoai, 
                    String diaChi, String tienSuBenh, String nhomMau, String soBHYT) {
        super(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi);
        this.setTienSuBenh(tienSuBenh);
        this.setNhomMau(nhomMau);
        this.setSoBHYT(soBHYT);
    }

    @Override
    public void Nhap() {
        this.setMa(Input.NhapChuoi("Nhap", "ma"));
        this.NhapThongTinCapNhat();
    }

    public void NhapThongTinCapNhat() {
        this.NhapThongTinCaNhan();
        this.setTienSuBenh(Input.NhapChuoi("Nhap", "tien su benh"));
        this.setNhomMau(Input.NhapChuoi("Nhap", "nhom mau"));
        this.setSoBHYT(Input.NhapChuoi("Nhap", "so BHYT"));
    }

    @Override
    public void HienThiDong() {
        this.HienThiThongTinDong("Benh nhan");
        System.out.println("Tien su benh: " + this.getTienSuBenh() + 
                           "; Nhom mau: " + this.getNhomMau() + 
                           "; So BHYT: " + this.getSoBHYT());
    }

    @Override
    public void HienThi() {
        System.out.println("===== BENH NHAN =====");
        this.HienThiThongTin();
        System.out.println("Tien su benh: " + this.getTienSuBenh());
        System.out.println("Nhom mau: " + this.getNhomMau());
        System.out.println("So BHYT: " + this.getSoBHYT());
    }
}