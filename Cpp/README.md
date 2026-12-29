# Quản lý hồ sơ bệnh nhân — C++

Phiên bản C++ Console của đồ án OOP, sử dụng con trỏ thường, tham chiếu và vector. Xem [README chung](../README.md).

## 1. Môi trường

GCC hoặc MinGW-w64 hỗ trợ C++17. Không cần thư viện ngoài.

## 2. Cách chạy

**Windows — PowerShell, từ thư mục gốc repository:**

```powershell
cd Cpp
chcp 65001
New-Item -ItemType Directory -Force build | Out-Null
g++ -std=c++17 -Wall -Wextra (Get-ChildItem -Name *.cpp) -o build/QuanLy.exe
.\build\QuanLy.exe
```

**Linux/macOS:**

```bash
cd Cpp
mkdir -p build
g++ -std=c++17 -Wall -Wextra *.cpp -o build/quanly
./build/quanly
```

Chạy tại thư mục `Cpp` để tìm đúng CSV. Không commit thư mục `build/`.

## 3. Đặc điểm triển khai

- `Program.cpp` chứa hàm `main()`; các lớp được tách phần khai báo `.h` và định nghĩa `.cpp`.
- `Nguoi` và `IHienThi` có phương thức thuần ảo; lớp con ghi đè phương thức. `dynamic_cast` kiểm tra kiểu đối tượng con một cách an toàn.
- `DanhSach<T>` dùng `vector<T*>`, sở hữu và giải phóng các phần tử đã thêm. Không sao chép danh sách sở hữu con trỏ.
- `PhongKham` quản lý ba danh sách tĩnh; getter trả về tham chiếu const để không sao chép danh sách.
- `PhieuKham` mượn con trỏ bệnh nhân và bác sĩ, sở hữu đơn thuốc; `ChiTietDonThuoc` mượn con trỏ thuốc và giữ đơn giá riêng. Hàm hủy chỉ xóa đối tượng được sở hữu.
- Các phương thức của `Input`, `DuLieu` và `PhongKham` được khai báo tĩnh. Có thể gọi trực tiếp bằng `Input::NhapChuoi()`, `DuLieu::DocDuLieu()`.
- `DonThuoc` nạp chồng toán tử `*` để thêm chi tiết; `Nguoi::CanCot()` hỗ trợ căn cột khi in chuỗi UTF-8.

## 4. Dữ liệu

`DuLieu` dùng `ifstream` và `ofstream` để đọc/ghi CSV, `TaoDong()` nối cột, `SoThanhChuoi()` giữ độ chính xác số thực. File được ghi trực tiếp UTF-8 có BOM, mỗi dòng kết thúc bằng CRLF. Khi đọc, giữ các cột rỗng cuối dòng.

Bộ kiểm tra chức năng chung nằm tại [README gốc](../README.md#6-kiểm-thử).
