# Quản lý hồ sơ bệnh nhân — C#

Phiên bản C# Console của đồ án OOP. Xem [README chung](../README.md) để biết chức năng, mô hình lớp và dữ liệu.

## 1. Môi trường

- .NET SDK 10 (dự án `CSharp.csproj` nhắm tới `net10.0`).
- Không cần NuGet package bên ngoài.

## 2. Cách chạy

Từ thư mục gốc repository:

```powershell
cd CSharp
dotnet --version
dotnet build
dotnet run
```

Nếu đã ở thư mục `CSharp`, bỏ qua lệnh `cd CSharp`. Chạy tại thư mục này để đọc đúng ba tệp CSV. Không commit `bin/` và `obj/`.

## 3. Đặc điểm triển khai

- `Program.cs`: phương thức `Main()` và menu.
- Namespace: `QuanLyHoSoBenhNhan`.
- `Nguoi` là lớp trừu tượng, các lớp con ghi đè phương thức nhập/hiển thị; `IHienThi` là interface.
- Đóng gói bằng property `get/set`; `DanhSach<T>` sử dụng `List<T>`.
- `Input`, `PhongKham` và `DuLieu` là static class. Gọi trực tiếp `Input.NhapChuoi()`, `Input.NhapNgay()` hoặc các hàm nhập số, không tạo đối tượng Input.
- Lập phiếu và chi tiết qua `Nhap(benhNhan, bacSi)`, `Nhap(thuoc)`; `DonThuoc` nạp chồng toán tử `*`.
- Các lớp đối tượng có hàm hủy khai báo bằng `~TenLop()` theo thiết kế đồ án; việc thu hồi bộ nhớ do .NET quản lý.

## 4. Dữ liệu

Đọc CSV bằng `File.ReadAllLines()`, ghi đè bằng `File.WriteAllLines()` với `UTF8Encoding(true)` (UTF-8 có BOM).

Các hàm `double.Parse()` và `ToString()` phụ thuộc thiết lập vùng nếu không chỉ định định dạng; cần chạy với dấu chấm thập phân để nhất quán với ba phiên bản còn lại. Chạy kiểm tra phí khám có phần thập phân và đối chiếu CSV sau khi lưu.

Bộ kiểm tra chức năng chung nằm tại [README gốc](../README.md#6-kiểm-thử).
