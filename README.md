# Quản lý hồ sơ bệnh nhân

Đồ án môn Lập trình hướng đối tượng của Trường Đại học Công nghệ Kỹ thuật Thành phố Hồ Chí Minh. Chương trình Console quản lý bệnh nhân, bác sĩ, điều dưỡng, thuốc, phiếu khám và đơn thuốc. Bốn phiên bản dùng chung mô hình nghiệp vụ và bố cục dữ liệu CSV.

## Thành viên

- Nguyễn Văn Chí
- Trần Ngọc Bền

## Chạy chương trình

Chọn một phiên bản và mở terminal trong thư mục tương ứng. Chương trình tìm ba tệp CSV theo thư mục làm việc hiện tại.

| Phiên bản | Môi trường | Hướng dẫn |
| --- | --- | --- |
| C# | .NET SDK 10 | [Chạy C#](CSharp/README.md) |
| C++ | Trình biên dịch hỗ trợ C++17 | [Chạy C++](Cpp/README.md) |
| Java | JDK 21 | [Chạy Java](Java/README.md) |
| Python | Python 3.12 | [Chạy Python](Python/README.md) |

## Menu

| Mục | Chức năng |
| --- | --- |
| 1–3 | Thêm bệnh nhân, bác sĩ, điều dưỡng theo thứ tự |
| 4 | Tìm người theo mã |
| 5–6 | Hiển thị toàn bộ người hoặc danh sách theo loại |
| 7 | Cập nhật thông tin bệnh nhân, phí khám bác sĩ hoặc ca trực điều dưỡng |
| 8–9 | Thêm thuốc hoặc hiển thị danh mục thuốc |
| 10 | Lập phiếu khám, có thể kê kèm đơn thuốc |
| 11 | Xem lịch sử khám theo mã bệnh nhân |
| 0 | Thoát |

## Tổ chức mã nguồn

| Thành phần | Vai trò |
| --- | --- |
| `Nguoi`, `BenhNhan`, `BacSi`, `DieuDuong` | Lớp trừu tượng và các lớp con lưu thông tin từng nhóm người |
| `Thuoc` | Thông tin và đơn giá hiện tại của thuốc |
| `PhieuKham`, `DonThuoc`, `ChiTietDonThuoc` | Hồ sơ của một lần khám, đơn thuốc và từng dòng thuốc |
| `DanhSach`, `IHienThi` | Quản lý phần tử và quy định phương thức hiển thị |
| `Input`, `PhongKham`, `DuLieu`, `Program` | Kiểm tra dữ liệu nhập, xử lý nghiệp vụ, đọc ghi CSV và điều phối menu |

Các lớp đóng gói dữ liệu qua property hoặc getter/setter. `Nguoi` và `IHienThi` hỗ trợ hiển thị đa hình. `DanhSach` dùng generic hoặc template tùy ngôn ngữ. C#, C++ và Python minh họa nạp chồng toán tử `*` để thêm chi tiết đơn, còn Java gọi `ThemThuoc()`.

## Dữ liệu và xử lý nghiệp vụ

| Tệp | Số cột | Nội dung |
| --- | ---: | --- |
| `data_nguoi.csv` | 15 | Bệnh nhân, bác sĩ và điều dưỡng |
| `data_thuoc.csv` | 5 | Mã thuốc, tên thuốc, đơn vị tính, đơn giá và công dụng |
| `data_phieu_kham.csv` | 14 | Các dòng `PHIEU_KHAM` và `CHI_TIET` |

- Hệ thống đọc người và thuốc trước phiếu khám để tra cứu mã tham chiếu. Dòng `PHIEU_KHAM` đứng trước các dòng `CHI_TIET` của phiếu đó.
- CSV có dòng tiêu đề và phân cách cột bằng dấu `;`. Giữ đúng vị trí cột, kể cả ô trống. Khi nhập văn bản, tránh dùng dấu `;` hoặc xuống dòng trong giá trị.
- Khi cập nhật thông tin bệnh nhân, mã hiện tại được giữ nguyên. Khi lập phiếu khám, chọn mã bệnh nhân và mã bác sĩ đã tồn tại.
- Chi tiết đơn giữ đơn giá tại thời điểm kê và setter từ chối giá âm. Tổng chi phí bằng chi phí khám cộng tổng số lượng nhân đơn giá của từng dòng thuốc.
- Chương trình ghi đè tệp CSV liên quan sau thao tác thành công. Mỗi thư mục có bộ dữ liệu riêng, vì vậy số bản ghi có thể khác nhau sau khi chạy thử.

## Kiểm thử nhanh

1. Tìm một bệnh nhân bằng mã và thử cập nhật thông tin.
2. Thêm thuốc với mã mới rồi lặp lại mã đó để kiểm tra xử lý trùng.
3. Lập một phiếu có đơn thuốc và một phiếu không kê thuốc.
4. Xem lịch sử khám, đối chiếu tổng chi phí rồi thoát và mở lại để xác nhận dữ liệu đã lưu.

Nên chạy thử với bản sao CSV. Đồ án sử dụng dữ liệu giả lập phục vụ học tập.
