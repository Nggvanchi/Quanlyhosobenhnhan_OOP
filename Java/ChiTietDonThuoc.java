public class ChiTietDonThuoc implements IHienThi
{
    private Thuoc cThuoc = new Thuoc();
    private int iSoLuong = 0;
    private String sLieuDung = "";
    private String sCachDung = "";
    private double dDonGia = 0;
    public Thuoc getThuoc()
    {
        return this.cThuoc;
    }
    public void setThuoc(Thuoc value)
    {
        this.cThuoc = value;
    }
    public int getSoLuong()
    {
        return this.iSoLuong;
    }
    public void setSoLuong(int value)
    {
        this.iSoLuong = value;
    }
    public String getLieuDung()
    {
        return this.sLieuDung;
    }
    public void setLieuDung(String value)
    {
        this.sLieuDung = value;
    }
    public String getCachDung()
    {
        return this.sCachDung;
    }
    public void setCachDung(String value)
    {
        this.sCachDung = value;
    }
    public double getDonGia()
    {
        return this.dDonGia;
    }
    public void setDonGia(double value)
    {
        this.dDonGia = value;
    }
    public ChiTietDonThuoc(){}
    public ChiTietDonThuoc(Thuoc thuoc, int soLuong, String lieuDung, String cachDung)
    {
        this.setThuoc(thuoc);
        this.setSoLuong(soLuong);
        this.setLieuDung(lieuDung);
        this.setCachDung(cachDung);
        if(getThuoc() != null)
            this.setDonGia(thuoc.getDonGia());
        else
            this.setDonGia(0);
    }
    public void Nhap(Input input, Thuoc thuoc)
    {
        this.setThuoc(thuoc);
        this.setSoLuong(input.NhapSoNguyenDuong("Nhap so luong: "));
        this.setLieuDung(input.NhapChuoi("Nhap", "lieu dung"));
        this.setCachDung(input.NhapChuoi("Nhap", "cach dung"));
        this.setDonGia(this.getThuoc().getDonGia());
    }
    public double TinhThanhTien()
    {
        return this.getSoLuong() * this.getDonGia();
    }
    @Override
    public void HienThi()
    {
        if (getThuoc() == null)
            System.out.println("Thuoc khong hop le!");
        else
        {
            System.out.println("Ma thuoc: " + this.getThuoc().getMaThuoc());
            System.out.println("Ten thuoc: " + this.getThuoc().getTenThuoc());
            System.out.println("So luong: " + this.getSoLuong());
            System.out.println("Lieu dung: " + this.getLieuDung());
            System.out.println("Cach dung: " + this.getCachDung());
            System.out.println("Don gia: " + this.getDonGia() + "VND");
            System.out.println("Thanh tien: " + TinhThanhTien() + "VND");
        }
    }
}
