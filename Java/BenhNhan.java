public class BenhNhan extends Nguoi
{
    private String sTienSuBenh = "";
    private String sNhomMau = "";
    private String sSoBHYT = "";
    public String getTienSuBenh()
    {
        return this.sTienSuBenh;
    }
    public void setTienSuBenh(String value)
    {
        this.sTienSuBenh = value;
    }
    public String getNhomMau()
    {
        return this.sNhomMau;
    }
    public void setNhomMau(String value)
    {
        this.sNhomMau = value;
    }
    public String getSoBHYT()
    {
        return this.sSoBHYT;
    }
    public void setSoBHYT(String value)
    {
        this.sSoBHYT = value;
    }
    public BenhNhan(){}
    public BenhNhan(String ma, String hoTen, String ngaySinh, String gioiTinh, String soDienThoai, String diaChi,
                    String tienSuBenh, String nhomMau, String soBHYT)
    {
        super(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi);
        this.setTienSuBenh(tienSuBenh);
        this.setNhomMau(nhomMau);
        this.setSoBHYT(soBHYT);
    }
    @Override
    public void Nhap()
    {
        this.NhapThongTin();
        Input input = new Input();
        this.setTienSuBenh(input.NhapChuoi("Nhap", "tien su benh"));
        this.setNhomMau(input.NhapChuoi("Nhap", "nhom mau"));
        this.setSoBHYT(input.NhapChuoi("Nhap", "so BHYT"));
    }
    @Override
    public void HienThi()
    {
        this.HienThiThongTin();
        System.out.println("Tiền sử bệnh: " + this.getTienSuBenh());
        System.out.println("Nhóm máu: " + this.getNhomMau());
        System.out.println("Số BHYT: " + this.getSoBHYT());
    }
}
