# Quản lý hồ sơ bệnh nhân — C++

Phiên bản Console sử dụng C++17. Xem [README chung](../README.md) để tra menu và bố cục dữ liệu.

## Chạy từ thư mục gốc

**Windows PowerShell với GCC hoặc MinGW-w64**

```powershell
cd Cpp
chcp 65001
New-Item -ItemType Directory -Force build | Out-Null
g++ -std=c++17 -Wall -Wextra (Get-ChildItem -Name *.cpp) -o build/QuanLy.exe
.\build\QuanLy.exe
```

**Linux/macOS**

```bash
cd Cpp
mkdir -p build
g++ -std=c++17 -Wall -Wextra *.cpp -o build/quanly
./build/quanly
```

Chạy với thư mục làm việc là `Cpp` để chương trình tìm đúng các tệp `data_*.csv`.

## Mã nguồn và dữ liệu

- `main()` nằm trong `Program.cpp`. Các lớp tách khai báo `.h` và định nghĩa `.cpp`.
- `DanhSach<T>` sở hữu các phần tử lưu trong `vector<T*>` và giải phóng chúng khi hủy. Constructor sao chép và toán tử gán sao chép được khai báo `= delete` để giữ một chủ sở hữu cho mỗi phần tử trong danh sách.
- `PhieuKham` sở hữu đơn thuốc, mượn con trỏ đến bệnh nhân và bác sĩ. `ChiTietDonThuoc` mượn con trỏ thuốc, lưu đơn giá riêng và từ chối giá âm.
- `DuLieu::GhiFile()` dùng `ofstream` ở chế độ văn bản. Tệp đầu ra giữ tiếng Việt UTF-8 khi dữ liệu đầu vào là UTF-8. Hàm ghi không thêm BOM, còn ký tự xuống dòng theo quy ước của hệ điều hành.

Xem [các bước kiểm thử](../README.md#kiểm-thử-nhanh) sau khi build. Git bỏ qua thư mục `build/`.
