import java.util.Objects;

public class LichHen implements IHienThi
{
    public static final String CHO_KHAM = "CHO_KHAM";
    public static final String DA_KHAM = "DA_KHAM";
    public static final String DA_HUY = "DA_HUY";
    private String sMaLichHen = "";
    private BenhNhan cBenhNhan = new BenhNhan();
    private BacSi cBacSi = new BacSi();
    private String sNgayHen = "";
    private String sLyDoKham = "";
    private String sTrangThai = CHO_KHAM;
    public String getMaLichHen()
    {
        return this.sMaLichHen;
    }
    public void setMaLichHen(String value)
    {
        this.sMaLichHen = value;
    }
    public BenhNhan getBenhNhan()
    {
        return this.cBenhNhan;
    }
    public void setBenhNhan(BenhNhan value)
    {
        this.cBenhNhan = value;
    }
    public BacSi getBacSi()
    {
        return this.cBacSi;
    }
    public void setBacSi(BacSi value)
    {
        this.cBacSi = value;
    }
    public String getNgayHen()
    {
        return this.sNgayHen;
    }
    public void setNgayHen(String value)
    {
        this.sNgayHen = value;
    }
    public String getLyDoKham()
    {
        return this.sLyDoKham;
    }
    public void setLyDoKham(String value)
    {
        this.sLyDoKham = value;
    }
    public String getTrangThai()
    {
        return this.sTrangThai;
    }
    private void setTrangThai(String value)
    {
        this.sTrangThai = value;
    }
    public LichHen(){}
    public LichHen(String maLichHen, BenhNhan benhNhan, BacSi bacSi, String ngayHen, String lyDoKham)
    {
        this(maLichHen, benhNhan, bacSi, ngayHen, lyDoKham, CHO_KHAM);
    }
    public LichHen(String maLichHen, BenhNhan benhNhan, BacSi bacSi, String ngayHen, String lyDoKham, String trangThai)
    {
        this.setMaLichHen(maLichHen);
        this.setBenhNhan(benhNhan);
        this.setBacSi(bacSi);
        this.setNgayHen(ngayHen);
        this.setLyDoKham(lyDoKham);
        if (!Objects.equals(trangThai, CHO_KHAM) && !Objects.equals(trangThai, DA_KHAM) && !Objects.equals(trangThai, DA_HUY))
            throw new IllegalArgumentException("Trạng thái lịch hẹn không hợp lệ.");
        this.setTrangThai(trangThai);
    }
    public boolean DatLich()
    {
        return Objects.equals(this.getTrangThai(), CHO_KHAM) && this.getBenhNhan() != null && this.getBacSi() != null;
    }
    public boolean HuyLich()
    {
        if (!Objects.equals(this.getTrangThai(), CHO_KHAM))
            return false;
        this.setTrangThai(DA_HUY);
        return true;
    }
    public boolean HoanThanh()
    {
        if (!Objects.equals(this.getTrangThai(), CHO_KHAM))
            return false;
        this.setTrangThai(DA_KHAM);
        return true;
    }
    @Override
    public void HienThi()
    {
        System.out.println("Mã lịch hẹn: " + this.getMaLichHen());
        System.out.println("Bệnh nhân: " + this.getBenhNhan().getHoTen());
        System.out.println("Bác sĩ: " + this.getBacSi().getHoTen());
        System.out.println("Ngày hẹn: " + this.getNgayHen());
        System.out.println("Lý do khám: " + this.getLyDoKham());
        System.out.println("Trạng thái: " + this.getTrangThai());
    }
}
