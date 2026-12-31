# Quản lý hồ sơ bệnh nhân — Python

Phiên bản Console dùng Python 3.12. Xem [README chung](../README.md) để tra menu và bố cục dữ liệu.

## Chạy từ thư mục gốc

**Windows PowerShell**

```powershell
cd Python
python --version
python Program.py
```

**Linux/macOS**

```bash
cd Python
python3 --version
python3 Program.py
```

Chạy với thư mục làm việc là `Python` để chương trình tìm đúng các tệp `data_*.csv`. Chương trình dùng thư viện chuẩn.

## Mã nguồn và dữ liệu

- `Program.py` điều phối menu. `Nguoi` và `IHienThi` dùng lớp trừu tượng.
- Các lớp nghiệp vụ dùng getter/setter. `DanhSach` lưu phần tử bằng `list` và khai báo kiểu tổng quát với `Generic[T]`.
- `DonThuoc.__mul__()` minh họa việc thêm chi tiết bằng toán tử `*`. `ChiTietDonThuoc.setDonGia()` từ chối số âm.
- `DuLieu` đọc ghi với `encoding="utf-8-sig"`. Khi đọc phiếu khám, chương trình kiểm tra mã bệnh nhân, bác sĩ, phiếu khám và thuốc trước khi dùng các đối tượng tương ứng.

Xem [các bước kiểm thử](../README.md#kiểm-thử-nhanh) sau khi chạy. Git bỏ qua `__pycache__/` và các tệp `.pyc`.
