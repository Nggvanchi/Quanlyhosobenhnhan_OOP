# Quản lý hồ sơ bệnh nhân — Java

Phiên bản Java Console của đồ án OOP. Xem [README chung](../README.md).

## 1. Môi trường

- JDK 21 (có cả `java` và `javac`).
- Không cần Maven, Gradle hoặc thư viện ngoài.

## 2. Cách chạy

**Windows — PowerShell, từ thư mục gốc repository:**

```powershell
cd Java
New-Item -ItemType Directory -Force out | Out-Null
javac -encoding UTF-8 -d out (Get-ChildItem -Name *.java)
java -cp out Program
```

**Linux/macOS:**

```bash
cd Java
mkdir -p out
javac -encoding UTF-8 -d out *.java
java -cp out Program
```

Chạy tại thư mục `Java` để đọc đúng CSV. Không commit file `.class` hoặc thư mục `out/`.

## 3. Đặc điểm triển khai

- `Program.java`: phương thức `main()`, điều phối menu.
- `Nguoi` là lớp trừu tượng; `IHienThi` là interface. Dùng getter/setter để đóng gói và `instanceof` để kiểm tra kiểu đối tượng.
- `DanhSach<T>` sử dụng `ArrayList<T>`.
- `Input` có các phương thức static và một `Scanner` dùng chung. Gọi trực tiếp `Input.NhapChuoi()`, không truyền đối tượng Input vào hàm nhập của lớp nghiệp vụ.
- `PhongKham` và `DuLieu` dùng các phương thức tĩnh. Java không hỗ trợ khai báo lớp cấp cao nhất bằng `static class` như C#.
- Java không cho phép tự định nghĩa toán tử `*` cho lớp, do đó thêm chi tiết đơn thuốc bằng `ThemThuoc()`.
- Java quản lý bộ nhớ bằng garbage collector, không khai báo hàm hủy theo cú pháp C++.

## 4. Dữ liệu

`DuLieu` đọc CSV bằng `Files.readAllLines()` và ghi đè bằng `Files.write()` với UTF-8. `split(";", -1)` giữ các cột trống cuối dòng. Java ghi UTF-8 không BOM; tiêu đề được bỏ qua khi đọc nên có thể dùng bộ CSV ban đầu có BOM.

Bộ kiểm tra chức năng chung nằm tại [README gốc](../README.md#6-kiểm-thử).
