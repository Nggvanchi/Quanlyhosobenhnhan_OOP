# HỆ THỐNG QUẢN LÝ HỒ SƠ BỆNH NHÂN

Đồ án môn **Lập trình hướng đối tượng (OOP)** — Khoa Công nghệ thông tin, Trường Đại học Công nghệ Kỹ thuật Thành phố Hồ Chí Minh.

Chương trình Console mô phỏng nghiệp vụ quản lý bệnh nhân, bác sĩ, lịch hẹn, thuốc, đơn thuốc và phiếu khám tại phòng khám. Mục tiêu là thực hành thiết kế lớp, kế thừa, đa hình, đóng gói, interface và Generic bằng các ngôn ngữ lập trình khác nhau.

## 1. Thành viên

| STT | Họ và tên | Phân công |
| --- | --- | --- |
| 1 | ... | Bệnh nhân, bác sĩ, lịch hẹn, phòng khám, interface và Input |
| 2 | ... | Danh sách tổng quát, thuốc, đơn thuốc, phiếu khám và menu |

Chi tiết: [Phân công công việc](PHAN_CONG_CONG_VIEC.md).

## 2. Tiến độ

| Ngôn ngữ | Thư mục | Trạng thái |
| --- | --- | --- |
| C# | [CSharp](CSharp/) | Đang phát triển; đã có mã nguồn các lớp và menu, chưa xác nhận build/test |
| Java | [Java](Java/) | Chưa nghiệm thu; không thuộc phạm vi bản mã C# này |
| C++ | [Cpp](Cpp/) | Chưa triển khai trong bản cập nhật này |
| Python | [Python](Python/) | Chưa triển khai trong bản cập nhật này |

Hoàn thiện C# trước khi triển khai các phiên bản còn lại theo cùng mô hình đối tượng.

## 3. Chức năng trong bản C# hiện tại

- Thêm, hiển thị, tìm kiếm và cập nhật thông tin bệnh nhân.
- Thêm, hiển thị và tìm kiếm bác sĩ.
- Đặt, hiển thị, hủy và hoàn thành lịch hẹn.
- Thêm và hiển thị danh mục thuốc.
- Lập và hiển thị đơn thuốc; tính tiền từng chi tiết và tổng đơn.
- Lập, hiển thị phiếu khám; chọn đơn thuốc đã tạo; xem lịch sử khám và thống kê doanh thu.

Các chức năng trên đã có mã xử lý/menu tương ứng nhưng vẫn cần hoàn thiện và kiểm thử. Chưa có chức năng đọc/ghi dữ liệu, cơ sở dữ liệu hoặc giao diện đồ họa.

## 4. Thiết kế lớp

| Lớp / thành phần | Trách nhiệm |
| --- | --- |
| `Nguoi` | Lớp trừu tượng chứa thông tin chung |
| `BenhNhan` | Kế thừa Nguoi, lưu hồ sơ bệnh nhân |
| `BacSi` | Kế thừa Nguoi, lưu thông tin bác sĩ |
| `LichHen` | Lưu thông tin và trạng thái lịch hẹn |
| `Thuoc` | Thông tin danh mục thuốc |
| `ChiTietDonThuoc` | Thuốc, số lượng, cách dùng và thành tiền |
| `DonThuoc` | Danh sách chi tiết, tổng tiền thuốc |
| `PhieuKham` | Kết quả khám, đơn thuốc và chi phí |
| `DanhSach<T>` | Đóng gói List<T>, thêm/xóa/tìm/hiển thị |
| `PhongKham` | Điều phối các nghiệp vụ, quản lý các danh sách |
| `IHienThi` | Interface duy nhất, khai báo HienThi() |
| `Input` | Hỗ trợ nhập và kiểm tra dữ liệu |
| `Program` | Menu Console và điểm khởi chạy |

### Kiến thức OOP

- Đóng gói: trường private/protected, property get/set.
- Trừu tượng và kế thừa: `Nguoi`, `BenhNhan`, `BacSi`.
- Đa hình: `Nhap()`, `HienThi()` được ghi đè; gọi qua `IHienThi`.
- Generic: `DanhSach<T>` không sử dụng ràng buộc `where T`.
- Nạp chồng toán tử: `DonThuoc.operator *` thêm chi tiết vào đơn.
- Thành viên tĩnh: `Input.DELIMITER`, các thành viên tĩnh trong `Program`.

## 5. Cấu trúc repository

```text
Quanlyhosobenhnhan_OOP/
├── CSharp/
│   ├── CSharp.csproj
│   ├── BacSi.cs
│   ├── BenhNhan.cs
│   ├── ChiTietDonThuoc.cs
│   ├── DanhSach.cs
│   ├── DonThuoc.cs
│   ├── IHienThi.cs
│   ├── Input.cs
│   ├── LichHen.cs
│   ├── Nguoi.cs
│   ├── PhieuKham.cs
│   ├── PhongKham.cs
│   ├── Program.cs
│   └── README.md
├── Cpp/
├── Java/
├── Python/
├── .gitignore
├── PHAN_CONG_CONG_VIEC.md
└── README.md
```

`data.txt` có thể đặt ở thư mục gốc làm bộ dữ liệu giả lập chung nếu nhóm đã có file này. Bản C# hiện tại chưa đọc file tự động.

## 6. Hướng dẫn chạy C#

Yêu cầu: .NET SDK 10 (project target `net10.0`).

```bash
git clone https://github.com/Nggvanchi/Quanlyhosobenhnhan_OOP.git
cd Quanlyhosobenhnhan_OOP/CSharp
dotnet --version
dotnet build
dotnet run
```

Chạy `dotnet run` sau khi build thành công. Xem [hướng dẫn C#](CSharp/README.md) để thử menu và nắm các giới hạn đang tồn tại.

## 7. Quy định phát triển

Các thành viên tự viết, đọc hiểu và kiểm tra mã nguồn. Tên lớp, phương thức, thuộc tính sử dụng tiếng Việt không dấu. Tài liệu và nội dung commit bằng tiếng Việt. Không đưa dữ liệu bệnh nhân thật, `bin/` hoặc `obj/` lên repository.

## 8. Bản quyền

Dự án phục vụ học tập và nghiên cứu của nhóm. Chưa phải phần mềm quản lý phòng khám dùng trong thực tế.
