public class Thuoc implements IHienThi
{
    private String sMaThuoc = "";
    private String sTenThuoc = "";
    private String sDonViTinh = "";
    private double dDonGia = 0;
    private String sCongDung = "";
    public String getMaThuoc()
    {
        return this.sMaThuoc;
    }
    public void setMaThuoc(String value)
    {
        this.sMaThuoc = value;
    }
    public String getTenThuoc()
    {
        return this.sTenThuoc;
    }
    public void setTenThuoc(String value)
    {
        this.sTenThuoc = value;
    }
    public String getDonViTinh()
    {
        return this.sDonViTinh;
    }
    public void setDonViTinh(String value)
    {
        this.sDonViTinh = value;
    }
    public double getDonGia()
    {
        return this.dDonGia;
    }
    public void setDonGia(double value)
    {
        this.dDonGia = value;
    }
    public String getCongDung()
    {
        return this.sCongDung;
    }
    public void setCongDung(String value)
    {
        this.sCongDung = value;
    }
    public Thuoc(){}
    public Thuoc(String maThuoc, String tenThuoc, String donViTinh, double donGia, String congDung)
    {
        this.setMaThuoc(maThuoc);
        this.setTenThuoc(tenThuoc);
        this.setDonViTinh(donViTinh);
        this.setDonGia(donGia);
        this.setCongDung(congDung);
    }
    public void Nhap(Input input)
    {
        this.setMaThuoc(input.NhapChuoi("Nhap ma", "thuoc"));
        this.setTenThuoc(input.NhapChuoi("Nhap ten", "thuoc"));
        this.setDonViTinh(input.NhapChuoi("Nhap don vi tinh", ""));
        this.setDonGia(input.NhapSoThucDuong("Nhap don gia: "));
        this.setCongDung(input.NhapChuoi("Nhap cong dung cua thuoc", this.getTenThuoc()));
    }
    @Override
    public void HienThi()
    {
        System.out.println("===== THUOC =====");;
        System.out.println("Ma thuoc: " + this.getMaThuoc());
        System.out.println("Ten thuoc: " + this.getTenThuoc());
        System.out.println("Don vi tinh: " + this.getDonViTinh());
        System.out.println("Don gia: " + this.getDonGia() + "VND");
        System.out.println("Cong dung: " + this.getCongDung());
    }
}
