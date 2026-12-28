# Quản lý hồ sơ bệnh nhân

Đồ án môn Lập trình hướng đối tượng (OOP) — Trường Đại học Công nghệ Kỹ thuật Thành phố Hồ Chí Minh.

Ứng dụng Console hỗ trợ quản lý người, thuốc, phiếu khám và đơn thuốc trong phòng khám. Đồ án được triển khai bằng bốn ngôn ngữ với cùng mô hình lớp và cấu trúc CSV.

## Thành viên

- Nguyễn Văn Chí
- Trần Ngọc Bền

## 1. Cấu trúc dự án và cách chạy

| Phiên bản | Môi trường | Hướng dẫn |
| --- | --- | --- |
| C# | .NET SDK 10 | [CSharp/README.md](CSharp/README.md) |
| C++ | GCC/MinGW-w64, C++17 | [Cpp/README.md](Cpp/README.md) |
| Java | JDK 21 | [Java/README.md](Java/README.md) |
| Python | Python 3.12 | [Python/README.md](Python/README.md) |

Mỗi thư mục chứa mã nguồn và ba tệp CSV riêng. Mở terminal tại thư mục của ngôn ngữ cần chạy để chương trình tìm đúng dữ liệu. Không cần cài thư viện bên ngoài.

## 2. Chức năng

| Menu | Chức năng |
| --- | --- |
| 1 | Thêm bệnh nhân |
| 2 | Thêm bác sĩ |
| 3 | Thêm điều dưỡng |
| 4 | Tìm kiếm người theo mã |
| 5 | Hiển thị tất cả người |
| 6 | Hiển thị danh sách theo loại |
| 7 | Cập nhật thông tin bệnh nhân, phí khám hoặc ca trực |
| 8 | Thêm thuốc |
| 9 | Hiển thị danh mục thuốc |
| 10 | Lập phiếu khám và đơn thuốc |
| 11 | Xem lịch sử khám theo mã bệnh nhân |
| 0 | Thoát |

## 3. Mô hình lớp

| Lớp | Trách nhiệm |
| --- | --- |
| `Nguoi` | Lớp trừu tượng chứa thông tin chung của người |
| `BenhNhan` | Tiền sử bệnh, nhóm máu, số BHYT |
| `BacSi` | Chuyên khoa, kinh nghiệm, phí khám |
| `DieuDuong` | Khoa, ca trực, kinh nghiệm |
| `Thuoc` | Mã, tên, đơn vị tính, đơn giá, công dụng |
| `ChiTietDonThuoc` | Thuốc, số lượng, liều dùng, cách dùng và đơn giá lúc kê |
| `DonThuoc` | Danh sách chi tiết thuốc và tổng tiền thuốc |
| `PhieuKham` | Bệnh nhân, bác sĩ, ngày khám, triệu chứng, chẩn đoán, kết luận, chi phí và đơn thuốc |
| `DanhSach` | Danh sách tổng quát: thêm, xóa, tìm kiếm, lấy phần tử, hiển thị |
| `PhongKham` | Quản lý danh sách người, thuốc, phiếu khám và xử lý nghiệp vụ |
| `IHienThi` | Quy định phương thức hiển thị |
| `Input` | Nhập và kiểm tra dữ liệu |
| `DuLieu` | Đọc và ghi dữ liệu CSV |
| `Program` | Khởi động, hiển thị menu và điều phối các chức năng |

**Các kỹ thuật OOP:** đóng gói thông qua getter/setter hoặc property; kế thừa giữa `Nguoi` và ba lớp con; trừu tượng, đa hình qua `Nguoi` và `IHienThi`; Generic/Template cho `DanhSach`; thành viên tĩnh trong `PhongKham` và `DuLieu`. C#, C++ và Python nạp chồng toán tử `*` để thêm chi tiết đơn thuốc, còn Java gọi `ThemThuoc()`.

## 4. Dữ liệu CSV

Dữ liệu mẫu ban đầu giống nhau ở cả bốn phiên bản.

| Tệp | Nội dung | Số bản ghi |
| --- | --- | ---: |
| `data_nguoi.csv` | 36 bệnh nhân, 12 bác sĩ, 12 điều dưỡng | 60 |
| `data_thuoc.csv` | Danh mục thuốc | 12 |
| `data_phieu_kham.csv` | 20 phiếu khám và 25 chi tiết đơn thuốc | 45 |

- Phân cách cột bằng dấu chấm phẩy (`;`), có dòng tiêu đề.
- Dòng `PHIEU_KHAM` phải đứng trước các dòng `CHI_TIET` tương ứng; các mã tham chiếu phải tồn tại. Mỗi bản ghi giữ đủ số cột, kể cả cột rỗng.
- Chi tiết đơn thuốc lưu đơn giá tại thời điểm lập đơn, không lấy lại đơn giá hiện tại khi đọc CSV.
- C#, C++ và Python ghi UTF-8 có BOM; Java ghi UTF-8 không BOM. Cả bốn bản có thể đọc bộ dữ liệu mẫu được cung cấp.
- File của mỗi ngôn ngữ độc lập, không tự đồng bộ. Chương trình ghi đè trực tiếp file dữ liệu sau khi thao tác thành công; lỗi ghi có thể làm dữ liệu lưu trên đĩa không đầy đủ.

## 5. Luồng hoạt động

1. `Program` gọi `DuLieu.DocDuLieu()` (C++: `DuLieu::DocDuLieu()`) để đọc người, thuốc rồi phiếu khám và chi tiết đơn thuốc.
2. Người dùng chọn chức năng; `Input` kiểm tra dữ liệu, `PhongKham` xử lý nghiệp vụ.
3. Khi lập phiếu khám, chương trình tìm bệnh nhân và bác sĩ theo mã rồi truyền hai đối tượng vào `PhieuKham.Nhap(input, benhNhan, bacSi)`.
4. Chi phí tổng cộng bằng chi phí khám cộng tổng tiền thuốc. Thành tiền mỗi chi tiết bằng số lượng nhân đơn giá đã lưu.
5. Sau thao tác thành công, chương trình gọi `GhiDataNguoi()`, `GhiDataThuoc()` hoặc `GhiDataPhieuKham()` tương ứng.

## 6. Kiểm thử

Thực hiện trên **bản sao** dữ liệu để tránh làm thay đổi bộ CSV ban đầu.

- [ ] Chọn 5 và 6 để xem danh sách chung và theo loại; chọn 4 để tìm mã `BN001`.
- [ ] Thêm người mới và thử thêm lại cùng mã để kiểm tra từ chối mã trùng.
- [ ] Chọn 7 để thử cập nhật thông tin.
- [ ] Thêm thuốc bằng mục 8, sau đó kiểm tra bằng mục 9.
- [ ] Lập phiếu khám bằng mục 10; trường hợp không kê thuốc nhập số dòng thuốc bằng 0.
- [ ] Thử lập đơn có thuốc, kiểm tra đơn giá, số lượng và tổng chi phí.
- [ ] Chọn 11 để xem lịch sử khám, thoát rồi chạy lại để kiểm tra dữ liệu đã lưu.

### Kết quả rà soát bản nguồn hiện tại

C++17, Java 21 và Python 3.12 đã qua kiểm tra khởi động, danh sách, tìm kiếm/lịch sử, thêm bệnh nhân (bao gồm từ chối mã trùng), cập nhật phí khám nguyên, thêm thuốc, lập phiếu có đơn thuốc và đọc lại sau khi thoát. Java có cảnh báo phân tích tĩnh `this-escape` ở constructor gọi setter; không chặn biên dịch. C# được rà soát tĩnh, cần kiểm tra build và chạy trên máy có .NET SDK 10.

Java và Python hiện chỉ nhận số nguyên tại mục cập nhật phí khám mặc dù thuộc tính phí khám là số thực. Bộ kiểm tra ngày của các bản hiện chưa loại trừ năm 0000. Với C# cần thiết lập vùng dùng dấu chấm thập phân khi đọc/ghi số thực.

## 7. Phạm vi

Đây là đồ án học tập sử dụng Console và CSV, không phải hệ thống y tế triển khai thực tế. Chỉ sử dụng dữ liệu giả lập; kiểm tra lại dữ liệu trước khi đưa mã nguồn lên repository công khai.
