# Quản lý hồ sơ bệnh nhân

Đồ án môn Lập trình hướng đối tượng (OOP) — Trường Đại học Công nghệ Kỹ thuật Thành phố Hồ Chí Minh.

Ứng dụng Console mô phỏng hoạt động quản lý bệnh nhân, bác sĩ, điều dưỡng, danh mục thuốc, phiếu khám và đơn thuốc trong phòng khám. Đồ án được triển khai bằng C#, C++, Java và Python với mô hình lớp, chức năng và cấu trúc dữ liệu chung.

## Thành viên

- Nguyễn Văn Chí
- Trần Ngọc Bền

## 1. Cấu trúc dự án

| Thư mục | Ngôn ngữ | Môi trường đề xuất | Hướng dẫn |
| --- | --- | --- | --- |
| `CSharp/` | C# | .NET SDK 10 | [README C#](CSharp/README.md) |
| `Cpp/` | C++ | GCC/MinGW-w64, C++17 | [README C++](Cpp/README.md) |
| `Java/` | Java | JDK 21 | [README Java](Java/README.md) |
| `Python/` | Python | Python 3.12 | [README Python](Python/README.md) |

Mỗi phiên bản có mã nguồn và ba tệp CSV riêng. Mở terminal tại thư mục của ngôn ngữ cần chạy. Không cần cài thư viện bên ngoài.

## 2. Chức năng

| Menu | Chức năng |
| --- | --- |
| 1 | Thêm bệnh nhân |
| 2 | Thêm bác sĩ |
| 3 | Thêm điều dưỡng |
| 4 | Tìm kiếm người theo mã |
| 5 | Hiển thị tất cả người |
| 6 | Hiển thị danh sách theo loại: bệnh nhân, bác sĩ hoặc điều dưỡng |
| 7 | Cập nhật thông tin bệnh nhân, phí khám bác sĩ hoặc ca trực điều dưỡng |
| 8 | Thêm thuốc |
| 9 | Hiển thị danh mục thuốc |
| 10 | Lập phiếu khám và đơn thuốc |
| 11 | Xem lịch sử khám theo mã bệnh nhân |
| 0 | Thoát chương trình |

## 3. Mô hình lớp

| Lớp | Trách nhiệm |
| --- | --- |
| `Nguoi` | Lớp trừu tượng quản lý thông tin chung |
| `BenhNhan` | Tiền sử bệnh, nhóm máu, số BHYT |
| `BacSi` | Chuyên khoa, số năm kinh nghiệm, phí khám |
| `DieuDuong` | Khoa, ca trực, số năm kinh nghiệm |
| `Thuoc` | Mã, tên, đơn vị tính, đơn giá, công dụng |
| `ChiTietDonThuoc` | Thuốc, số lượng, liều dùng, cách dùng và đơn giá lúc kê |
| `DonThuoc` | Danh sách chi tiết thuốc, tổng tiền thuốc |
| `PhieuKham` | Bệnh nhân, bác sĩ, ngày khám, triệu chứng, chẩn đoán, kết luận, chi phí và đơn thuốc |
| `DanhSach` | Danh sách tổng quát; thêm, xóa, tìm kiếm, truy cập và hiển thị phần tử |
| `PhongKham` | Quản lý ba danh sách và xử lý nghiệp vụ của phòng khám |
| `IHienThi` | Quy định phương thức hiển thị |
| `Input` | Các phương thức tĩnh nhập và kiểm tra dữ liệu |
| `DuLieu` | Các phương thức tĩnh đọc và ghi CSV |
| `Program` | Khởi động, hiển thị menu và điều phối chức năng |

### Kỹ thuật lập trình hướng đối tượng

- Đóng gói: thuộc tính được truy cập qua property hoặc getter/setter.
- Kế thừa: `BenhNhan`, `BacSi` và `DieuDuong` kế thừa `Nguoi`.
- Trừu tượng và đa hình: lớp trừu tượng `Nguoi`, giao diện hoặc lớp trừu tượng `IHienThi`, ghi đè phương thức hiển thị.
- Danh sách tổng quát: Generic trong C#, Java và Python; Template trong C++.
- Thành viên tĩnh: `Input`, `DuLieu` và `PhongKham`.
- Nạp chồng toán tử: C#, C++ và Python dùng toán tử `*` để thêm chi tiết vào đơn thuốc; Java dùng `ThemThuoc()`.
- Quản lý vòng đời đối tượng: C++ dùng hàm hủy và giải phóng con trỏ sở hữu; C#, Java và Python dùng cơ chế quản lý bộ nhớ của ngôn ngữ.

## 4. Dữ liệu CSV

Bộ dữ liệu mẫu ban đầu giống nhau giữa bốn phiên bản.

| Tệp | Số cột | Nội dung ban đầu | Số bản ghi |
| --- | ---: | --- | ---: |
| `data_nguoi.csv` | 15 | 36 bệnh nhân, 12 bác sĩ, 12 điều dưỡng | 60 |
| `data_thuoc.csv` | 5 | Danh mục thuốc | 12 |
| `data_phieu_kham.csv` | 14 | 20 phiếu khám, 25 chi tiết thuốc | 45 |

- Tệp sử dụng UTF-8, dấu chấm phẩy (`;`) phân cách cột và dòng đầu là tiêu đề.
- Giữ đủ số cột, kể cả ô trống; không thêm dấu chấm phẩy hoặc xuống dòng vào một giá trị.
- Trong `data_phieu_kham.csv`, dòng `PHIEU_KHAM` phải xuất hiện trước các dòng `CHI_TIET` tương ứng. Mã bệnh nhân, bác sĩ, thuốc và phiếu khám được tham chiếu phải tồn tại.
- Chi tiết đơn thuốc lưu đơn giá tại thời điểm kê, độc lập với đơn giá trong danh mục thuốc.
- Nhập số thập phân bằng dấu chấm; nếu chạy C# cần sử dụng thiết lập vùng tương ứng.
- Mỗi ngôn ngữ có bộ CSV độc lập. Sau khi thao tác thành công, chương trình ghi đè tệp liên quan từ danh sách hiện tại; không tự đồng bộ giữa các thư mục. Hãy sao lưu trước khi thử nghiệm.

## 5. Luồng hoạt động

1. `Program` gọi `DuLieu.DocDuLieu()` (C++ dùng `::`) để đọc người, thuốc và phiếu khám.
2. Các lớp nghiệp vụ gọi trực tiếp phương thức tĩnh của `Input` để nhập và kiểm tra dữ liệu.
3. `PhongKham` tìm kiếm, kiểm tra và cập nhật các danh sách trong bộ nhớ.
4. Khi lập phiếu khám, hệ thống tìm bệnh nhân và bác sĩ rồi truyền hai đối tượng vào `PhieuKham.Nhap(benhNhan, bacSi)`. Nếu có kê thuốc, chương trình lập `DonThuoc` và thêm các `ChiTietDonThuoc` bằng mã thuốc đã tồn tại.
5. Thành tiền một chi tiết = số lượng × đơn giá. Tổng chi phí = chi phí khám + tổng tiền thuốc.
6. `DuLieu` ghi lại CSV tương ứng sau khi nghiệp vụ thành công. Thông tin đã lưu sẽ được đọc khi mở chương trình lần tiếp theo.
7. Khi cập nhật bệnh nhân, chương trình kiểm tra mã bệnh nhân có tồn tại hay không trước khi nhập thông tin mới.
8. Phương thức `NhapThongTinCaNhan()` nhập thông tin cá nhân chung.
9. Phương thức `NhapThongTinCapNhat()` nhập thông tin bệnh nhân mà không yêu cầu nhập lại mã.
10. Khi đọc dữ liệu phiếu khám, chương trình kiểm tra số cột và sự tồn tại của các mã tham chiếu.

## 6. Kiểm thử

Nên thử trên bản sao của ba tệp dữ liệu.

- Xem danh sách chung, danh sách theo loại và tìm kiếm theo mã.
- Thêm người, thêm thuốc; thử thêm trùng mã trong cùng loại.
- Cập nhật thông tin bệnh nhân, phí khám (kể cả số thập phân), ca trực điều dưỡng.
- Cập nhật bệnh nhân mà không cần nhập lại mã bệnh nhân.
- Kiểm tra trường hợp cập nhật bệnh nhân có mã không tồn tại.
- Kiểm tra tệp dữ liệu phiếu khám bị thiếu cột hoặc có mã tham chiếu không tồn tại.
- Lập phiếu có thuốc và không có thuốc; đối chiếu tổng chi phí.
- Kiểm tra ngày sai, số không hợp lệ và mã tham chiếu không tồn tại.
- Thoát, mở lại và kiểm tra dữ liệu đã lưu.

## 7. Phạm vi

Đây là đồ án học tập sử dụng Console và CSV, không phải phần mềm y tế triển khai thực tế. Chỉ sử dụng dữ liệu giả lập và không đưa hồ sơ bệnh nhân thật lên repository.
