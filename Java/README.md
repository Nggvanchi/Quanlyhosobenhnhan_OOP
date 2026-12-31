# Quản lý hồ sơ bệnh nhân — Java

Phiên bản Console sử dụng JDK 21. Xem [README chung](../README.md) để tra menu và bố cục dữ liệu.

## Chạy từ thư mục gốc

**Windows PowerShell**

```powershell
cd Java
New-Item -ItemType Directory -Force out | Out-Null
javac -encoding UTF-8 -d out (Get-ChildItem -Name *.java)
java -cp out Program
```

**Linux/macOS**

```bash
cd Java
mkdir -p out
javac -encoding UTF-8 -d out *.java
java -cp out Program
```

Chạy với thư mục làm việc là `Java` để chương trình tìm đúng các tệp `data_*.csv`. Chỉ cần JDK.

## Mã nguồn và dữ liệu

- `Program.java` chứa `main()`. `Nguoi` là lớp trừu tượng và `IHienThi` là interface.
- Lớp nghiệp vụ dùng getter/setter. `DanhSach<T>` lưu các phần tử bằng `ArrayList<T>`.
- Đơn thuốc thêm chi tiết qua `ThemThuoc()`. `ChiTietDonThuoc.setDonGia()` từ chối số âm.
- `DuLieu` dùng `Files` để đọc ghi CSV UTF-8. `split(";", -1)` giữ các cột rỗng ở cuối dòng.

Xem [các bước kiểm thử](../README.md#kiểm-thử-nhanh) sau khi build. Git bỏ qua thư mục `out/` và các tệp `.class`.
