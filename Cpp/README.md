# Quản lý hồ sơ bệnh nhân — C++

Bản console chuyển từ C# (đối chiếu bản Java). Có 27 file nguồn: 13 cặp .h/.cpp (mỗi lớp một cặp) và Program.cpp chứa hàm main(). Giữ nguyên tên lớp, phương thức nghiệp vụ và 24 chức năng menu.

## Chạy trên VS Code

Yêu cầu trình biên dịch hỗ trợ C++17 (ví dụ MinGW-w64/GCC). Không cần thư viện bên ngoài.

Mở thư mục Cpp và chạy trong PowerShell:

```powershell
g++ -std=c++17 -Wall -Wextra (Get-ChildItem -Name *.cpp) -o Program.exe
.\Program.exe
```

Trên Linux/macOS:

```bash
g++ -std=c++17 -Wall -Wextra *.cpp -o Program
./Program
```

Nếu terminal Windows hiển thị sai dấu tiếng Việt, chạy `chcp 65001` trước khi chạy chương trình.

## Cấu trúc và OOP

- IHienThi: lớp giao diện với phương thức thuần ảo HienThi().
- Nguoi: lớp trừu tượng; BacSi, BenhNhan, DieuDuong kế thừa, override Nhap và HienThi.
- DanhSach<T>: template với vector<shared_ptr<T>>, không giới hạn kiểu T. Hiển thị qua IHienThi nếu đối tượng hỗ trợ.
- shared_ptr: quản lý vòng đời đối tượng và giữ cùng tham chiếu bệnh nhân/bác sĩ trong các lịch hẹn, phiếu khám, thay vì sao chép đối tượng.
- PhongKham: lớp final, constructor bị xóa, danh sách và phương thức static.
- DonThuoc: hỗ trợ nạp chồng operator* để thêm chi tiết đơn thuốc như C#.
- Mỗi lớp có header .h khai báo thuộc tính, phương thức và file .cpp định nghĩa phương thức; biên dịch toàn bộ file .cpp. Program.cpp chứa hàm main(), không phải lớp nên không cần header.
- Riêng DanhSach<T> dùng template: DanhSach.h include DanhSach.cpp ở cuối để định nghĩa template luôn có mặt khi khởi tạo kiểu T. DanhSach.cpp có include guard; không giới hạn các kiểu T được sử dụng.
- Không cần CMake.
- Sử dụng using namespace std; để viết string, vector, shared_ptr, cout... ngắn gọn theo phong cách đồ án. Header có dùng namespace std có thể ảnh hưởng tên trong file include; ở dự án lớn thường ưu tiên std:: trong header.
- Dùng getter/setter và private/protected giống cấu trúc Java.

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

## Chạy thử

1. Thêm bệnh nhân, bác sĩ và điều dưỡng (ngày dd/MM/yyyy).
2. Đặt lịch bằng mã đã đăng ký, thử trùng lịch, hủy và hoàn thành.
3. Thêm thuốc và lập đơn thuốc theo mã.
4. Lập phiếu khám bằng cách nhập lại thông tin bệnh nhân và bác sĩ với mã đã đăng ký, chọn đơn thuốc theo số thứ tự hoặc 0 để bỏ qua.
5. Xem lịch sử khám, doanh thu, cập nhật ca trực và thoát.

Sau khi tách file, đã biên dịch và liên kết toàn bộ 14 file .cpp bằng GCC với C++17 và -Wall -Wextra -pedantic không cảnh báo; chạy toàn bộ 24 lựa chọn + thoát, thử ngày sai, trùng mã, trùng lịch, chi phí/doanh thu, cập nhật ca trực, toán tử *, template và liên kết đối tượng. Chưa kiểm thử mọi đầu vào hoặc môi trường Windows.

Giữ nguyên cách xử lý ngày sai và danh sách rỗng như Java. Dữ liệu chỉ ở bộ nhớ; không lưu file hay cơ sở dữ liệu, không tự ngăn dùng lại đơn thuốc; phiếu chưa chọn đơn vẫn có đối tượng đơn thuốc rỗng. Đây là đồ án học tập, không phải phần mềm y tế thực tế.
