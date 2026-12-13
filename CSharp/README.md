# Phiên bản C#

Ứng dụng Console quản lý hồ sơ bệnh nhân. **Đang phát triển**, chưa xác nhận build và kiểm thử runtime.

## Yêu cầu và cách chạy

Cài .NET SDK 10, vì `CSharp.csproj` sử dụng `net10.0`.

Từ thư mục gốc repository:

```bash
dotnet build CSharp/CSharp.csproj
dotnet run --project CSharp/CSharp.csproj
```

## Menu

| Lựa chọn | Chức năng |
| --- | --- |
| 1–4 | Thêm, hiển thị, tìm và cập nhật bệnh nhân |
| 5–7 | Thêm, hiển thị và tìm bác sĩ |
| 8–11 | Đặt, hiển thị, hủy và hoàn thành lịch hẹn |
| 12–13 | Thêm và hiển thị thuốc |
| 14–15 | Lập và hiển thị đơn thuốc |
| 16–17 | Lập và hiển thị phiếu khám |
| 18–19 | Xem lịch sử khám và thống kê doanh thu |
| 0 | Thoát |

## Trình tự chạy thử

1. Thêm bệnh nhân và bác sĩ với mã khác nhau; nhập ngày theo `dd/MM/yyyy`.
2. Đặt lịch hẹn theo mã bệnh nhân và bác sĩ đã thêm.
3. Thêm thuốc, sau đó lập đơn thuốc bằng mã thuốc đã tồn tại.
4. Lập phiếu khám. Phương thức `PhieuKham.Nhap(Input)` hiện vẫn yêu cầu nhập lại thông tin bệnh nhân và bác sĩ; nhập đúng mã đã có để `PhongKham.LapPhieuKham()` liên kết lại. Nếu có đơn thuốc trong danh sách, chọn đơn theo số thứ tự hoặc 0 để bỏ qua.
5. Xem lịch sử khám, doanh thu, thử hủy/hoàn thành lịch và thoát.

## Hiện trạng kỹ thuật

- `PhongKham` là lớp tĩnh; `Program` gọi trực tiếp các thành viên qua tên lớp, không tạo đối tượng; danh sách đơn thuốc riêng ở `Program` do `PhongKham` chưa có API quản lý đơn thuốc công khai.
- `DanhSach<T>` không có `where T`; `LayTaiViTri()` lấy phần tử, `HienThi()` kiểm tra interface trước khi gọi.
- `DonThuoc` nạp chồng toán tử `*`, không phải `+`.
- Ngày lưu dưới dạng chuỗi; tiền chưa thống nhất giữa `decimal` và `double`.
- `Input` còn trường hợp nhập sai ngày có thể phát sinh ngoại lệ; `LayTaiViTri()` có thể lỗi nếu danh sách rỗng.
- Phiếu khám chưa có đơn được gán vẫn có đối tượng `DonThuoc` rỗng theo constructor hiện tại. Chưa có quy tắc kiểm soát việc dùng lại một đơn thuốc.
- Chưa có file `data.txt` .

