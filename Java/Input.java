import java.util.Scanner;

public class Input
{
    public static final char DELIMITER = '/';
    private static final Scanner scanner = new Scanner(System.in);
    private Input() {}
    public static String NhapChuoi(String thongBao, String doiTuong)
    {
        while (true)
        {
            System.out.print(thongBao + " " + doiTuong + ": ");
            String s = scanner.nextLine();
            if (!s.isEmpty() && !s.contains(";")) return s;
            System.out.println("Nhap noi dung khac rong va khong chua dau cham phay (;).");
        }
    }

    public static int NhapSoNguyen(String thongBao)
    {
        while (true)
        {
            System.out.print(thongBao);
            boolean ok = true;
            String s = scanner.nextLine();
            if (s.isEmpty() || s.length() > 9) ok = false;
            for (int i = 0; i < s.length(); i++)
                if (s.charAt(i) < '0' || s.charAt(i) > '9') ok = false;
            if (ok) return Integer.parseInt(s);
            System.out.println("Vui long nhap lai!");
        }
    }

    public static int NhapSoNguyenDuong(String thongBao)
    {
        while (true)
        {
            int value = NhapSoNguyen(thongBao);
            if (value > 0) return value;
            System.out.println("Vui long nhap lai!");
        }
    }

    public static double NhapSoThuc(String thongBao)
    {
        while (true)
        {
            System.out.print(thongBao);
            String s = scanner.nextLine();
            boolean ok = true;
            int count = 0;
            for (int i = 0; i < s.length(); i++)
            {
                if (s.charAt(i) == '.') count++;
                else if (s.charAt(i) < '0' || s.charAt(i) > '9') ok = false;
            }
            if (s.isEmpty() || count > 1 || s.equals(".") || s.length() > 15) ok = false;
            if (ok && s.charAt(0) != '.' && s.charAt(s.length() - 1) != '.')
                return Double.parseDouble(s);
            System.out.println("Vui long nhap lai!");
        }
    }

    public static double NhapSoThucDuong(String thongBao)
    {
        while (true)
        {
            double value = NhapSoThuc(thongBao);
            if (value > 0) return value;
            System.out.println("Vui long nhap lai!");
        }
    }

    public static String NhapNgay(String thongBao)
    {
        while (true)
        {
            String s = NhapChuoi(thongBao, "(dd/mm/yyyy)");
            boolean ok = true;
            if (s.length() != 10 || s.charAt(2) != DELIMITER || s.charAt(5) != DELIMITER)
            {
                System.out.println("Vui long nhap lai!");
                continue;
            }
            for (int i = 0; i < s.length(); i++)
            {
                if (i != 2 && i != 5)
                    if (s.charAt(i) < '0' || s.charAt(i) > '9')
                        ok = false;
            }
            if (!ok)
            {
                System.out.println("Vui long nhap lai!");
                continue;
            }
            String[] parts = s.split(String.valueOf(DELIMITER));
            int day = Integer.parseInt(parts[0]);
            int month = Integer.parseInt(parts[1]);
            int year = Integer.parseInt(parts[2]);
            int[] days = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
            if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) days[2] = 29;
            if (year < 1 || month < 1 || month > 12) ok = false;
            else if (day < 1 || day > days[month]) ok = false;
            if (ok) return s;
            System.out.println("Vui long nhap lai!");
        }
    }
}