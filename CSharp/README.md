# Quản lý hồ sơ bệnh nhân — C#

Phiên bản Console sử dụng .NET 10. Xem [README chung](../README.md) để tra menu và bố cục dữ liệu.

## Chạy từ thư mục gốc

Cài .NET SDK 10 rồi chạy trong PowerShell:

```powershell
cd CSharp
dotnet --version
dotnet build
dotnet run
```

Chạy với thư mục làm việc là `CSharp` để chương trình tìm đúng các tệp `data_*.csv`. Không cần cài thêm gói NuGet.

## Mã nguồn và dữ liệu

- `Program.cs` chứa `Main()` và điều phối menu. Các lớp thuộc namespace `QuanLyHoSoBenhNhan`.
- Các lớp nghiệp vụ dùng property `get/set`. `DanhSach<T>` dùng `List<T>`. `Input`, `PhongKham` và `DuLieu` dùng lớp tĩnh.
- `ChiTietDonThuoc.DonGia` từ chối số âm. Dữ liệu chẩn đoán truy cập qua property `PhieuKham.ChanDoan`.
- `DuLieu` đọc CSV bằng `File.ReadAllLines()` và ghi UTF-8 có BOM. Khi ghi phiếu khám, cột chẩn đoán có tiêu đề `ChanDoan`. Dữ liệu được đọc theo thứ tự cột.
- Cách đọc và ghi số thực phụ thuộc vào thiết lập vùng. Dùng môi trường cấu hình dấu chấm thập phân để nhập và đọc các giá trị như `150000.5`.

Xem [các bước kiểm thử](../README.md#kiểm-thử-nhanh) sau khi build. Các thư mục sinh tự động `bin/` và `obj/` đã được Git bỏ qua.
