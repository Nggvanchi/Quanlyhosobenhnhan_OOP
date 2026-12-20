import java.util.Scanner;
import java.util.regex.Pattern;

public class Input
{
    public static char DELIMITER = '/';
    private static final Scanner scanner = new Scanner(System.in);

    public String NhapChuoi(String thongBao, String doiTuong)
    {
        while (true)
        {
            System.out.print(thongBao + " " + doiTuong + ": ");
            String s = scanner.nextLine();
            if (!s.isEmpty()) return s;
            System.out.println("Vui long nhap lai!");
        }
    }

    public int NhapSoNguyen(String thongBao)
    {
        while (true)
        {
            System.out.print(thongBao);
            String s = scanner.nextLine();
            if (s.matches("[0-9]{1,9}")) return Integer.parseInt(s);
            System.out.println("Vui long nhap lai!");
        }
    }

    public int NhapSoNguyenDuong(String thongBao)
    {
        while (true)
        {
            int value = NhapSoNguyen(thongBao);
            if (value > 0) return value;
            System.out.println("Vui long nhap lai!");
        }
    }

    public double NhapSoThuc(String thongBao)
    {
        while (true)
        {
            System.out.print(thongBao);
            String s = scanner.nextLine();
            if (s.length() <= 15 && s.matches("[0-9]+(\\.[0-9]+)?"))
                return Double.parseDouble(s);
            System.out.println("Vui long nhap lai!");
        }
    }

    public double NhapSoThucDuong(String thongBao)
    {
        while (true)
        {
            double value = NhapSoThuc(thongBao);
            if (value > 0) return value;
            System.out.println("Vui long nhap lai!");
        }
    }

    public String NhapNgay(String thongBao)
    {
        while (true)
        {
            System.out.println(thongBao + " (dd/mm/yyyy): ");
            String s = NhapChuoi("", "");
            if (s.length() == 10 && s.charAt(2) == DELIMITER && s.charAt(5) == DELIMITER)
            {
                String[] parts = s.split(Pattern.quote(String.valueOf(DELIMITER)), -1);
                if (parts.length == 3 && parts[0].matches("[0-9]{2}")
                        && parts[1].matches("[0-9]{2}") && parts[2].matches("[0-9]{4}"))
                {
                    int day = Integer.parseInt(parts[0]);
                    int month = Integer.parseInt(parts[1]);
                    int year = Integer.parseInt(parts[2]);
                    int[] days = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
                    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) days[2] = 29;
                    if (month >= 1 && month <= 12 && day >= 1 && day <= days[month])
                        return s;
                }
            }
            System.out.println("Vui long nhap lai!");
        }
    }
}
