# Quản lý hồ sơ bệnh nhân — Python

Phiên bản Python Console của đồ án OOP. Xem [README chung](../README.md).

## 1. Môi trường

Python 3.12. Chỉ dùng thư viện chuẩn; không cần `pip install`.

## 2. Cách chạy

**Windows — PowerShell:**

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

Chạy tại thư mục `Python` để tìm đúng ba tệp CSV. Không commit `__pycache__/` hoặc `*.pyc`.

## 3. Đặc điểm triển khai

- `Program.py` chứa `main()`, sử dụng vòng lặp `while` và cấu trúc `if/elif/else` để điều phối các chức năng trong menu.
- `Nguoi` và `IHienThi` sử dụng lớp trừu tượng; các lớp con ghi đè phương thức.
- Thuộc tính dùng getter/setter; `DanhSach` sử dụng list và `Generic[T]`.
- `Input`, `PhongKham` và `DuLieu` sử dụng `@staticmethod`. Phương thức tĩnh không có tham số `self`; gọi trực tiếp `Input.NhapChuoi()`.
- `DonThuoc.__mul__()` nạp chồng toán tử `*` để thêm chi tiết đơn thuốc.
- Python quản lý vòng đời đối tượng tự động; không dùng hàm hủy C++.

## 4. Dữ liệu

`DuLieu` đọc và ghi CSV bằng `with open(..., encoding="utf-8-sig")`. Tệp được ghi đè trực tiếp với UTF-8 có BOM, khối `with` tự đóng file. Mỗi dòng được tách bằng dấu chấm phẩy và giữ đủ cột rỗng.

Bộ kiểm tra chức năng chung nằm tại [README gốc](../README.md#6-kiểm-thử).
