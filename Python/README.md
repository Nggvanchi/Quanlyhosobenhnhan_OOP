# Quản lý hồ sơ bệnh nhân — Python

Bản console chuyển từ C# (đối chiếu với bản Java). Có 14 file .py, giữ cùng các lớp, tên phương thức nghiệp vụ và 24 chức năng menu. Dữ liệu chỉ lưu trong bộ nhớ trong lúc chạy.

## Chạy trên VS Code

Yêu cầu Python 3.10 trở lên (để sử dụng match/case). Không cần cài thư viện bên ngoài.

Mở thư mục Python và chạy trong Terminal:

```powershell
python Program.py
```

## Cấu trúc và OOP

- IHienThi: abstract base class (ABC) với phương thức HienThi().
- Nguoi: lớp trừu tượng; BacSi, BenhNhan, DieuDuong kế thừa.
- Thuoc, ChiTietDonThuoc, DonThuoc, LichHen, PhieuKham: các lớp nghiệp vụ.
- DanhSach[T]: generic với TypeVar, list và isinstance; không giới hạn kiểu T.
- PhongKham: các danh sách và phương thức tĩnh (@staticmethod).
- Input: kiểm tra các kiểu dữ liệu nhập từ bàn phím.
- Program: các hàm menu và main(), không cần tạo lớp Program.
- Getter/setter dùng tên getX()/setX() như Java, thuộc tính có tiền tố _.
- Python không nạp chồng phương thức theo kiểu C#/Java: dùng tham số mặc định cho constructor và *args cho DatLichHen(). Giá trị ... phân biệt trường hợp bỏ qua tham số đối tượng với truyền None rõ ràng.
- DonThuoc.__mul__ hỗ trợ toán tử * như C#.

## Menu

| Lựa chọn | Chức năng |
| --- | --- |
| 1–4 | Thêm, hiển thị, tìm, cập nhật bệnh nhân |
| 5–7 | Thêm, hiển thị, tìm bác sĩ |
| 8–11 | Đặt, hiển thị, hủy, hoàn thành lịch hẹn |
| 12–13 | Thêm và hiển thị thuốc |
| 14–15 | Lập và hiển thị đơn thuốc |
| 16–17 | Lập và hiển thị phiếu khám |
| 18–19 | Xem lịch sử khám, thống kê doanh thu |
| 20–23 | Thêm, hiển thị, tìm điều dưỡng, cập nhật ca trực |
| 24 | Hiển thị tất cả người |
| 0 | Thoát |

## Chạy thử

1. Thêm bệnh nhân, bác sĩ và điều dưỡng (ngày dd/MM/yyyy).
2. Dùng mã đã đăng ký để đặt lịch; thử lịch trùng ngày, hủy và hoàn thành lịch.
3. Thêm thuốc, tạo đơn thuốc từ mã thuốc trong danh mục.
4. Lập phiếu khám. Giống bản C#, nhập lại thông tin bệnh nhân và bác sĩ với mã đã có để liên kết, chọn đơn thuốc theo số thứ tự hoặc 0 để bỏ qua.
5. Xem lịch sử khám, doanh thu, cập nhật ca trực và thoát.

Đã kiểm tra cú pháp bằng Python 3.12 và chạy toàn bộ 24 lựa chọn + thoát, thử ngày sai, trùng mã, trùng lịch, chi phí/doanh thu, cập nhật ca trực, toán tử *, generic và liên kết đối tượng. Chưa kiểm thử mọi đầu vào.

Giữ nguyên cách xử lý của bản Java với ngày không hợp lệ và danh sách rỗng. Các giới hạn của bản C# vẫn còn: không lưu file hay cơ sở dữ liệu, có thể dùng lại đơn thuốc; phiếu chưa chọn đơn vẫn có đối tượng đơn thuốc rỗng. Đây là đồ án học tập, không phải phần mềm y tế thực tế.
