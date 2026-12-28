# Quản lý hồ sơ bệnh nhân — C#

Phiên bản Console của đồ án OOP trên .NET 10. Các chức năng và dữ liệu được mô tả tại [README chung](../README.md).

## 1. Yêu cầu

- .NET SDK 10 (`net10.0` trong `CSharp.csproj`).
- Terminal hoặc IDE hỗ trợ C#.
- Không cần NuGet package bên ngoài.

## 2. Cách chạy

Từ thư mục gốc của dự án:

```powershell
cd CSharp
dotnet --version
dotnet build
dotnet run
```

Nếu đã ở thư mục `CSharp`, bỏ qua lệnh `cd CSharp`. Phải chạy tại nơi có đủ ba tệp CSV. Không đưa thư mục sinh tự động `bin/` và `obj/` lên GitHub.

## 3. Đặc điểm triển khai

- `Program.cs`: điểm khởi động và menu.
- Namespace: `QuanLyHoSoBenhNhan`.
- `Nguoi` là lớp trừu tượng; các lớp con kế thừa và ghi đè phương thức.
- Property `get/set` dùng để truy cập thuộc tính; `DanhSach<T>` sử dụng `List<T>`.
- `PhongKham` và `DuLieu` là static class.
- `DonThuoc` nạp chồng toán tử `*` để thêm chi tiết thuốc.

## 4. Đọc và ghi dữ liệu

| Tệp | Hàm ghi |
| --- | --- |
| `data_nguoi.csv` | `DuLieu.GhiDataNguoi()` |
| `data_thuoc.csv` | `DuLieu.GhiDataThuoc()` |
| `data_phieu_kham.csv` | `DuLieu.GhiDataPhieuKham()` |

Đọc bằng `File.ReadAllLines()`, ghi trực tiếp bằng `File.WriteAllLines()` với `UTF8Encoding(true)`. Thiết lập vùng của máy chạy cần sử dụng dấu chấm cho phần thập phân vì các hàm `double.Parse()` và `ToString()` dùng thiết lập vùng hiện tại.

Thử mục 5, 8, 10 và 11; thoát rồi chạy lại để kiểm tra dữ liệu lưu. Bản nguồn này đã được rà soát tĩnh nhưng chưa build/chạy trong môi trường .NET SDK 10.
