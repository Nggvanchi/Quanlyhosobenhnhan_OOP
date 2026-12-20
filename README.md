# HỆ THỐNG QUẢN LÝ HỒ SƠ BỆNH NHÂN

Đồ án môn **Lập trình hướng đối tượng (OOP)** — Khoa Công nghệ thông tin, Trường Đại học Công nghệ Kỹ thuật Thành phố Hồ Chí Minh.

Ứng dụng Console mô phỏng nghiệp vụ quản lý hồ sơ bệnh nhân tại phòng khám, được triển khai bằng bốn ngôn ngữ **C#**, **Java**, **C++** và **Python** theo cùng mô hình đối tượng. Mục tiêu là vận dụng các kiến thức về đóng gói, kế thừa, đa hình, trừu tượng, interface và lập trình tổng quát.

## 1. Thành viên

| Họ và tên | Phân công |
| --- | --- |
| Nguyễn Văn Chí | Bệnh nhân, bác sĩ, lịch hẹn, phòng khám, interface và Input |
| Trần Ngọc Bền | Danh sách tổng quát, thuốc, đơn thuốc, phiếu khám và menu |

## 2. Tiến độ

| Ngôn ngữ | Mã nguồn | Trạng thái bản mã đã chuẩn bị |
| --- | --- | --- |
| C# | [CSharp/](CSharp/) | Có mã nguồn và menu 24 chức năng; cần xác nhận build và kiểm thử |
| Java | [Java/](Java/) | Đã triển khai; kiểm thử Console trên Java 21 |
| C++ | [Cpp/](Cpp/) | Đã triển khai; kiểm thử Console trên GCC/C++17 |
| Python | [Python/](Python/) | Đã triển khai; kiểm thử Console trên Python 3.12 |

Ba bản chuyển ngữ đã được chạy thử qua 24 lựa chọn menu và lựa chọn thoát. Cần kiểm tra lại cả bốn phiên bản sau khi tích hợp vào repository, đặc biệt là phiên bản C# và môi trường Windows.

## 3. Chức năng

| Lựa chọn | Chức năng |
| --- | --- |
| 1–4 | Thêm, hiển thị, tìm kiếm và cập nhật bệnh nhân |
| 5–7 | Thêm, hiển thị và tìm kiếm bác sĩ |
| 8–11 | Đặt, hiển thị, hủy và hoàn thành lịch hẹn |
| 12–13 | Thêm và hiển thị danh mục thuốc |
| 14–15 | Lập và hiển thị đơn thuốc, tính tổng tiền thuốc |
| 16–17 | Lập và hiển thị phiếu khám |
| 18–19 | Xem lịch sử khám và thống kê doanh thu |
| 20–23 | Thêm, hiển thị, tìm kiếm điều dưỡng và cập nhật ca trực |
| 24 | Hiển thị toàn bộ danh sách bệnh nhân, bác sĩ và điều dưỡng |
| 0 | Thoát chương trình |

## 4. Thiết kế lớp

| Lớp / thành phần | Trách nhiệm |
| --- | --- |
| `Nguoi` | Lớp trừu tượng chứa thông tin chung |
| `BenhNhan` | Kế thừa Nguoi, quản lý thông tin bệnh nhân |
| `BacSi` | Kế thừa Nguoi, quản lý thông tin bác sĩ |
| `DieuDuong` | Kế thừa Nguoi, quản lý thông tin điều dưỡng và ca trực |
| `LichHen` | Quản lý thông tin, trạng thái lịch hẹn |
| `Thuoc` | Lưu thông tin thuốc |
| `ChiTietDonThuoc` | Lưu số lượng, liều dùng, cách dùng và tính thành tiền |
| `DonThuoc` | Quản lý danh sách chi tiết và tính tổng tiền thuốc |
| `PhieuKham` | Quản lý kết quả khám, đơn thuốc và chi phí |
| `DanhSach<T>` | Danh sách tổng quát, hỗ trợ thêm, xóa, tìm kiếm và hiển thị |
| `PhongKham` | Điều phối nghiệp vụ, quản lý các danh sách dùng chung |
| `IHienThi` | Giao diện hiển thị thông tin |
| `Input` | Nhập và kiểm tra dữ liệu |
| `Program` | Menu Console và điểm khởi chạy |

### Kiến thức lập trình hướng đối tượng

- **Đóng gói:** thuộc tính private/protected, property hoặc getter/setter.
- **Kế thừa:** BenhNhan, BacSi và DieuDuong kế thừa Nguoi.
- **Trừu tượng:** Nguoi và giao diện IHienThi.
- **Đa hình:** ghi đè phương thức Nhap() và HienThi(); hiển thị qua IHienThi.
- **Lập trình tổng quát:** DanhSach<T> không giới hạn kiểu T; kiểm tra khả năng hiển thị của đối tượng.
- **Thành viên tĩnh:** PhongKham quản lý các danh sách và phương thức dùng chung.
- **Nạp chồng toán tử:** toán tử * thêm ChiTietDonThuoc vào DonThuoc trong C#, C++ và Python; Java dùng phương thức ThemThuoc() vì không hỗ trợ nạp chồng toán tử cho lớp.

| Đặc điểm | C# | Java | C++ | Python |
| --- | --- | --- | --- | --- |
| Danh sách | List<T> | ArrayList<T> | vector<shared_ptr<T>> | list |
| Trừu tượng | abstract class | abstract class | Hàm thuần ảo | ABC |
| Interface | interface | interface | Lớp có hàm thuần ảo | ABC |
| Generic / Template | Generic | Generic | Template | Generic, TypeVar |
| Điều phối tĩnh | static class | static members | static members | @staticmethod |

## 5. Cấu trúc repository

```text
Quanlyhosobenhnhan_OOP/
├── CSharp/        # Mã nguồn C# (.cs, .csproj)
├── Java/          # Mã nguồn Java (.java)
├── Cpp/           # Mã nguồn C++ (.h, .cpp)
├── Python/        # Mã nguồn Python (.py)
├── .gitignore
└── README.md
```

Mỗi thư mục ngôn ngữ có README hướng dẫn riêng. Các lớp C++ được tách thành cặp header (.h) và source (.cpp), sử dụng `using namespace std;`. Program.cpp chứa hàm main().

## 6. Hướng dẫn chạy

Clone repository nếu chưa có mã nguồn trên máy:

```powershell
git clone https://github.com/Nggvanchi/Quanlyhosobenhnhan_OOP.git
cd Quanlyhosobenhnhan_OOP
```

Chạy các lệnh dưới đây từ thư mục gốc repository bằng Terminal PowerShell trong VS Code.

### C#

Yêu cầu: .NET SDK 10 (target net10.0).

```powershell
dotnet build CSharp/CSharp.csproj
dotnet run --project CSharp/CSharp.csproj
```

### Java

Yêu cầu: JDK 21.

```powershell
cd Java
javac -encoding UTF-8 *.java
java Program
cd ..
```

### C++

Yêu cầu: trình biên dịch hỗ trợ C++17, ví dụ GCC/MinGW-w64.

```powershell
cd Cpp
g++ -std=c++17 -Wall -Wextra (Get-ChildItem -Name *.cpp) -o Program.exe
.\Program.exe
cd ..
```

### Python

Yêu cầu: Python 3.10 trở lên.

```powershell
python Python/Program.py
```

Các phiên bản sử dụng thư viện chuẩn, không yêu cầu cài thêm thư viện bên ngoài.

## 7. Kiểm thử và giới hạn

Trình tự kiểm thử đề xuất:

1. Thêm bệnh nhân, bác sĩ và điều dưỡng; kiểm tra tìm kiếm và cập nhật.
2. Đặt lịch hẹn theo mã có sẵn; thử đặt trùng lịch, hủy và hoàn thành.
3. Thêm thuốc, lập đơn thuốc và kiểm tra tổng tiền.
4. Lập phiếu khám với mã bệnh nhân và bác sĩ đã đăng ký, chọn đơn thuốc nếu có.
5. Kiểm tra lịch sử khám, doanh thu và cập nhật ca trực điều dưỡng.

Dữ liệu hiện chỉ được lưu trong bộ nhớ khi chương trình chạy; chưa hỗ trợ đọc/ghi file dữ liệu, cơ sở dữ liệu hoặc giao diện đồ họa. Chưa kiểm thử toàn bộ trường hợp đầu vào. Đây là đồ án học tập, không dùng để lưu trữ hồ sơ bệnh nhân thật.

## 8. Quy định phát triển

- Tên lớp, thuộc tính và phương thức sử dụng tiếng Việt không dấu.
- Tài liệu và nội dung commit viết bằng tiếng Việt.
- Thành viên tự đọc hiểu, rà soát và kiểm thử mã nguồn phụ trách.
- Không commit dữ liệu bệnh nhân thật, file ZIP bàn giao, file thực thi, file biên dịch hoặc thư mục cache/build.
- Hoàn thiện kiểm thử từng ngôn ngữ và cập nhật tài liệu khi thay đổi chức năng.
