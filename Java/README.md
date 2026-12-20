# Quản lý hồ sơ bệnh nhân — Java

Phiên bản Console được chuyển từ CSharp.zip. Giữ nguyên 14 tệp mã nguồn, tên lớp, tên phương thức nghiệp vụ, mô hình OOP và 24 chức năng của phiên bản C#.

## Cách chạy

Yêu cầu: JDK (đã kiểm thử trên Java 21), không cần Maven, Gradle hay thư viện bên ngoài.

Mở thư mục Java bằng VS Code. Có thể chạy trực tiếp hàm main trong Program.java hoặc mở Terminal tại thư mục Java:

```powershell
javac -encoding UTF-8 *.java
java Program
```

Nếu terminal Windows hiển thị lỗi dấu tiếng Việt, dùng terminal hỗ trợ UTF-8.

## Menu

| Lựa chọn | Chức năng |
| --- | --- |
| 1–4 | Thêm, hiển thị, tìm, cập nhật bệnh nhân |
| 5–7 | Thêm, hiển thị, tìm bác sĩ |
| 8–11 | Đặt, hiển thị, hủy, hoàn thành lịch hẹn |
| 12–13 | Thêm và hiển thị thuốc |
| 14–15 | Lập và hiển thị đơn thuốc |
| 16–17 | Lập và hiển thị phiếu khám |
| 18–19 | Lịch sử khám, thống kê doanh thu |
| 20–23 | Thêm, hiển thị, tìm điều dưỡng, cập nhật ca trực |
| 24 | Hiển thị tất cả người |
| 0 | Thoát |

## Các khác biệt khi chuyển từ C#

- Property get/set chuyển thành các phương thức getX()/setX().
- PhongKham là lớp final, constructor private, toàn bộ thành viên quản lý là static.
- DanhSach<T> dùng ArrayList<T>, không giới hạn kiểu T; kiểm tra instanceof IHienThi khi hiển thị.
- Java không hỗ trợ nạp chồng toán tử * cho lớp; dùng ThemThuoc(chiTiet).
- Input dùng chung Scanner. Nhập ngày có kiểm tra định dạng trước khi chuyển số, tránh lỗi khi nhập ngày sai.
- LayTaiViTri vẫn trả phần tử đầu tiên nếu vị trí không hợp lệ và danh sách không rỗng, như C#; trả null nếu danh sách rỗng.
- Không dùng destructor, namespace hoặc package; mỗi lớp một file để dễ biên dịch trực tiếp.

## Chạy thử

1. Thêm bệnh nhân, bác sĩ, điều dưỡng; thử tìm và cập nhật thông tin.
2. Đặt lịch bằng mã bệnh nhân và bác sĩ có sẵn, thử đặt trùng ngày và hủy hoặc hoàn thành lịch.
3. Thêm thuốc, lập đơn thuốc bằng mã đã tồn tại.
4. Lập phiếu khám: giống bản C#, cần nhập lại thông tin bệnh nhân và bác sĩ với mã đã đăng ký; chọn đơn thuốc theo số thứ tự hoặc 0 để bỏ qua.
5. Xem lịch sử khám, doanh thu, danh sách người và thoát.

Đã biên dịch 14 tệp bằng Java 21 và chạy luồng console qua cả 24 lựa chọn cùng lựa chọn 0. Kiểm tra thêm ngày sai, trùng mã bệnh nhân, trùng lịch, phép tính tiền và cập nhật ca trực. Không phải kiểm thử toàn bộ mọi trường hợp đầu vào.

## Giới hạn giữ nguyên từ C#

Dữ liệu được lưu trong bộ nhớ và mất khi thoát, không có cơ sở dữ liệu hay data.txt. Đơn thuốc được quản lý ở Program, không tự ngăn dùng lại đơn thuốc. Phiếu khám mặc định có đối tượng đơn thuốc rỗng. Đây là đồ án học tập, không phải phần mềm y tế thực tế.
