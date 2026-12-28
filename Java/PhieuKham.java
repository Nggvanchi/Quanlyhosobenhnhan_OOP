import java.util.Scanner;
import java.util.Objects;

public class PhieuKham implements IHienThi {
    private String sMaPhieuKham = "";
    private BenhNhan cBenhNhan = new BenhNhan();
    private BacSi cBacSi = new BacSi();
    private String sNgayKham = "";
    private String sTrieuChung = "";
    private String sChuanDoan = "";
    private String sKetLuan = "";
    private DonThuoc cDonThuoc = new DonThuoc();
    private double dChiPhi = 0;

    public String getMaPhieuKham() {
        return this.sMaPhieuKham;
    }

    public void setMaPhieuKham(String value) {
        this.sMaPhieuKham = value;
    }

    public BenhNhan getBenhNhan() {
        return this.cBenhNhan;
    }

    public void setBenhNhan(BenhNhan value) {
        this.cBenhNhan = value;
    }

    public BacSi getBacSi() {
        return this.cBacSi;
    }

    public void setBacSi(BacSi value) {
        this.cBacSi = value;
    }

    public String getNgayKham() {
        return this.sNgayKham;
    }

    public void setNgayKham(String value) {
        this.sNgayKham = value;
    }

    public String getTrieuChung() {
        return this.sTrieuChung;
    }

    public void setTrieuChung(String value) {
        this.sTrieuChung = value;
    }

    public String getChuanDoan() {
        return this.sChuanDoan;
    }

    public void setChuanDoan(String value) {
        this.sChuanDoan = value;
    }

    public String getKetLuan() {
        return this.sKetLuan;
    }

    public void setKetLuan(String value) {
        this.sKetLuan = value;
    }

    public DonThuoc getDonThuoc() {
        return this.cDonThuoc;
    }

    public void setDonThuoc(DonThuoc value) {
        this.cDonThuoc = value;
    }

    public double getChiPhi() {
        return this.dChiPhi;
    }

    public void setChiPhi(double value) {
        this.dChiPhi = value;
    }

    public PhieuKham() {
    }

    public PhieuKham(String maPhieuKham, BenhNhan benhNhan, BacSi bacSi, String ngayKham,
            String trieuChung, String chuanDoan, String ketLuan, double chiPhi) {
        this.setMaPhieuKham(maPhieuKham);
        this.setBenhNhan(benhNhan);
        this.setBacSi(bacSi);
        this.setNgayKham(ngayKham);
        this.setTrieuChung(trieuChung);
        this.setChuanDoan(chuanDoan);
        this.setKetLuan(ketLuan);
        this.setChiPhi(chiPhi);
    }

    public void Nhap(Input input, BenhNhan benhNhan, BacSi bacSi) {
        this.setBenhNhan(benhNhan);
        this.setBacSi(bacSi);
        this.setMaPhieuKham(input.NhapChuoi("Nhap ma", "phieu kham"));
        this.setNgayKham(input.NhapNgay("Nhap ngay kham"));
        this.setTrieuChung(input.NhapChuoi("Nhap", "trieu chung"));
        this.setChuanDoan(input.NhapChuoi("Nhap", "chuan doan"));
        this.setKetLuan(input.NhapChuoi("Nhap", "ket luan"));
        this.setChiPhi(input.NhapSoThucDuong("Nhap chi phi kham chua benh: "));
    }

    public void LapDonThuoc(DonThuoc donThuoc) {
        this.setDonThuoc(donThuoc);
    }

    public double TinhChiPhi() {
        double ketQua = 0;
        if (getDonThuoc() != null)
            ketQua = getDonThuoc().TinhTongTien();
        return this.getChiPhi() + ketQua;
    }

    @Override
    public void HienThi() {
        System.out.println("PHIEU KHAM");
        System.out.println("Ma phieu kham: " + this.getMaPhieuKham());
        System.out.println("Ngay kham: " + this.getNgayKham());
        if (getBenhNhan() != null)
            System.out.println("Benh nhan: " + getBenhNhan().getHoTen() + " - Ma: " + getBenhNhan().getMa());
        else
            System.out.println("Benh nhan: chua co!");
        if (getBacSi() != null)
            System.out.println("Bac si: " + getBacSi().getHoTen() + " - Ma: " + getBacSi().getMa());
        else
            System.out.println("Bac si: chua co!");
        System.out.println("Trieu chung: " + this.getTrieuChung());
        System.out.println("Chuan doan: " + this.getChuanDoan());
        System.out.println("Ket luan: " + this.getKetLuan());
        System.out.println("Chi phi kham: " + this.getChiPhi() + "VND");
        if (getDonThuoc() != null && getDonThuoc().getDanhSach().SoLuong() > 0)
            getDonThuoc().HienThi();
        else
            System.out.println("Khong co don thuoc!");
        System.out.println("Tong chi phi: " + TinhChiPhi() + "VND");
    }
}
