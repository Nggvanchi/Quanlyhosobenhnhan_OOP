# Quản lý hồ sơ bệnh nhân — Python

Phiên bản Python Console của đồ án OOP. Xem [README chung](../README.md) để biết chức năng và cấu trúc dữ liệu.

## 1. Yêu cầu

Python 3.12; chỉ dùng thư viện chuẩn, không cần `pip install`.

## 2. Cách chạy

**Windows (PowerShell):**

```powershell
cd Python
python --version
python Program.py
```

**Linux/macOS:**

```bash
cd Python
python3 --version
python3 Program.py
```

Nếu đã ở thư mục `Python`, bỏ qua lệnh `cd Python`. Chương trình phải chạy tại nơi có đủ ba file CSV. Không commit `__pycache__/` hoặc `*.pyc`.

## 3. Đặc điểm triển khai

- `Program.py` chứa `main()`, điều phối menu bằng dictionary ánh xạ chức năng.
- `Nguoi` và `IHienThi` hỗ trợ trừu tượng, các lớp con ghi đè phương thức.
- Getter/setter quản lý thuộc tính; `DanhSach` sử dụng `list` kết hợp `Generic[T]`.
- `PhongKham` và `DuLieu` dùng `@staticmethod`; `Input` sử dụng hàm `input()`.
- `DonThuoc.__mul__()` nạp chồng toán tử `*` để thêm chi tiết thuốc.
- `DuLieu` đọc/ghi CSV qua `with open(..., encoding="utf-8-sig")`, tự đóng file khi kết thúc khối lệnh.

## 4. Dữ liệu và kiểm thử

Ba tệp CSV nằm cùng thư mục nguồn. Python ghi trực tiếp UTF-8 có BOM.

Đã kiểm tra cú pháp bằng `compileall` và chạy trên Python 3.12: thêm bệnh nhân, chặn mã trùng, cập nhật phí khám nguyên, thêm thuốc, lập phiếu có đơn thuốc, lưu và đọc lại dữ liệu.

Lưu ý: hàm cập nhật phí khám hiện sử dụng `NhapSoNguyenDuong()`, nên chưa nhận phần thập phân.
