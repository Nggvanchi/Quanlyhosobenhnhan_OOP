import java.util.Scanner;

public class DieuDuong extends Nguoi {
    static Input input = new Input();
    private String sKhoa = "";
    private String sCaTruc = "";
    private int iSoNamKinhNghiem = 0;

    public String getKhoa() {
        return this.sKhoa;
    }

    public void setKhoa(String value) {
        this.sKhoa = value;
    }

    public String getCaTruc() {
        return this.sCaTruc;
    }

    public void setCaTruc(String value) {
        this.sCaTruc = value;
    }

    public int getSoNamKinhNghiem() {
        return this.iSoNamKinhNghiem;
    }

    public void setSoNamKinhNghiem(int value) {
        this.iSoNamKinhNghiem = value;
    }

    public DieuDuong() {
    }

    public DieuDuong(String ma, String hoTen, String ngaySinh, String gioiTinh,
            String soDienThoai, String diaChi, String khoa,
            String caTruc, int soNamKinhNghiem) {
        super(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi);
        this.setKhoa(khoa);
        this.setCaTruc(caTruc);
        this.setSoNamKinhNghiem(soNamKinhNghiem);
    }

    @Override
    public void Nhap() {
        this.NhapThongTin();
        this.setKhoa(input.NhapChuoi("Nhap", "khoa"));
        this.setCaTruc(input.NhapChuoi("Nhap", "ca truc"));
        this.setSoNamKinhNghiem(input.NhapSoNguyen("Nhap so nam kinh nghiem: "));
    }

    @Override
    public void HienThiDong() {
        this.HienThiThongTinDong("Dieu duong");
        System.out.println("Khoa: " + this.getKhoa() +
                           "; Ca truc: " + this.getCaTruc() +
                           "; So nam kinh nghiem: " + this.getSoNamKinhNghiem());
    }

    @Override
    public void HienThi() {
        System.out.println("===== DIEU DUONG =====");
        this.HienThiThongTin();
        System.out.println("Khoa: " + this.getKhoa());
        System.out.println("Ca truc: " + this.getCaTruc());
        System.out.println("So nam kinh nghiem: " + this.getSoNamKinhNghiem());
    }
}
