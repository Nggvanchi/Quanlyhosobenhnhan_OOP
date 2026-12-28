using System;
using System.Globalization;

namespace QuanLyHoSoBenhNhan
{
    public class Input
    {
        public const char DELIMITER = '/';
        public string NhapChuoi(string thongBao, string doiTuong)
        {
            while (true)
            {
                Console.Write(thongBao + " " + doiTuong + ": ");
                string s = Console.ReadLine();
                if (!string.IsNullOrEmpty(s) && !s.Contains(';')) return s;
                Console.WriteLine("Nhap noi dung khac rong va khong chua dau cham phay (;).");
            }
        }
        public int NhapSoNguyen(string thongBao)
        {
            while(true)
            {
                Console.Write(thongBao);
                bool ok = true;
                string s = Console.ReadLine();
                if (s == "" || s.Length > 9) ok = false;
                for (int i = 0; i < s.Length; i++)
                    if(s[i] < '0' || s[i] > '9') ok = false;
                if (ok) return int.Parse(s);
                Console.WriteLine("Vui long nhap lai!");
            }
        }
        public int NhapSoNguyenDuong(string thongBao)
        {
            while (true)
            {
                int value = NhapSoNguyen(thongBao);
                if (value > 0) return value;
                Console.WriteLine("Vui long nhap lai!");
            }
        }
        public double NhapSoThuc(string thongBao)
        {
            while (true)
            {
                Console.Write(thongBao);
                string s = Console.ReadLine()!;
                bool ok = true;
                int count = 0;
                for (int i = 0; i < s.Length; i++)
                {
                    if (s[i] == '.') count++;
                    else if(s[i] < '0' || s[i] > '9') ok = false;
                }
                if (s == "" || count > 1 || s == "." || s.Length > 15) ok = false;
                if (ok && s[0] != '.' && s[s.Length - 1] != '.')
                    return double.Parse(s);
                Console.WriteLine("Vui long nhap lai!");
            }
        }
        public double NhapSoThucDuong(string thongBao)
        {
            while (true)
            {
                double value = NhapSoThuc(thongBao);
                if (value > 0) return value;
                Console.WriteLine("Vui long nhap lai!");
            }
        }
        public string NhapNgay(string thongBao)
        {
            while (true)
            {
                string s = NhapChuoi(thongBao, "(dd/mm/yyyy)");
                bool ok = true;
                if (s.Length != 10 || s[2] != DELIMITER || s[5] != DELIMITER)
                {
                    Console.WriteLine("Vui long nhap lai!");
                    continue;
                }
                for (int i = 0; i < s.Length; i++)
                {
                    if (i != 2 && i != 5)
                        if (s[i] < '0' || s[i] > '9')
                            ok = false;
                }
                if (!ok)
                {
                    Console.WriteLine("Vui long nhap lai!");
                    continue;
                }
                string[] parts = s.Split(DELIMITER);
                int day = int.Parse(parts[0]);
                int month = int.Parse(parts[1]);
                int year = int.Parse(parts[2]);
                int[] days = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
                if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) days[2] = 29;
                if (month < 1 || month > 12) ok = false;
                else if (day < 1 || day > days[month]) ok = false;
                if (ok) return s;
                Console.WriteLine("Vui long nhap lai!");
            }
        }
    }
}
