# Quản lý hồ sơ bệnh nhân — C++

Phiên bản C++ của đồ án OOP, sử dụng con trỏ thường, tham chiếu và `vector`. Xem [README chung](../README.md) để biết chức năng và cấu trúc CSV.

## 1. Yêu cầu

GCC hoặc MinGW-w64 hỗ trợ C++17; không cần thư viện ngoài.

## 2. Cách chạy

**Windows (PowerShell), từ thư mục gốc dự án:**

```powershell
cd Cpp
chcp 65001
New-Item -ItemType Directory -Force build | Out-Null
g++ -std=c++17 -Wall -Wextra (Get-ChildItem -Name *.cpp) -o build/QuanLy.exe
.\build\QuanLy.exe
```

**Linux/macOS, với trình biên dịch g++ hỗ trợ C++17:**

```bash
cd Cpp
mkdir -p build
g++ -std=c++17 -Wall -Wextra *.cpp -o build/quanly
./build/quanly
```

Nếu đã ở thư mục `Cpp`, bỏ qua lệnh `cd Cpp`. Chạy chương trình từ thư mục này để đọc đúng CSV, dù tệp thực thi nằm trong `build/`. Không commit thư mục build.

## 3. Đặc điểm triển khai

- `Program.cpp` chứa `main()`; các lớp tách khai báo `.h` và định nghĩa `.cpp`.
- `DanhSach<T>` lưu `vector<T*>` và sở hữu các đối tượng đã thêm. Hàm hủy giải phóng đối tượng do danh sách sở hữu. Không sao chép danh sách sở hữu con trỏ.
- `PhongKham` quản lý ba danh sách tĩnh. Getter trả về tham chiếu const để tránh sao chép.
- `PhieuKham` mượn con trỏ bệnh nhân/bác sĩ và sở hữu đơn thuốc; chi tiết đơn thuốc chỉ mượn con trỏ thuốc, lưu đơn giá riêng. Không xóa đối tượng được mượn trong hàm hủy.
- `DonThuoc` sử dụng nạp chồng toán tử `*`. `dynamic_cast` dùng để xác định kiểu đối tượng con.
- `DuLieu` dùng `ifstream`, `ofstream` và `vector` để đọc/ghi CSV; `TaoDong()` nối cột, `SoThanhChuoi()` giữ độ chính xác số thực.

## 4. Dữ liệu và kiểm thử

Ba file `data_nguoi.csv`, `data_thuoc.csv`, `data_phieu_kham.csv` nằm cạnh mã nguồn. Ghi trực tiếp UTF-8 có BOM, dòng CRLF; khi nhập đọc phải giữ các cột rỗng cuối dòng.

Đã biên dịch bằng GCC C++17 với `-Wall -Wextra -Wpedantic` không có cảnh báo và chạy thử các luồng chính gồm thêm bệnh nhân, chặn mã trùng, cập nhật phí khám, thêm thuốc, lập phiếu có đơn thuốc và đọc dữ liệu sau khi chạy lại.
