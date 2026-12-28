# Quản lý hồ sơ bệnh nhân — Java

Phiên bản Java Console của đồ án OOP. Xem [README chung](../README.md) để biết danh mục chức năng và mô hình lớp.

## 1. Yêu cầu

- JDK 21 (có cả `java` và `javac`).
- Không cần Maven, Gradle hay thư viện ngoài.

## 2. Cách chạy

**Windows (PowerShell), từ thư mục gốc dự án:**

```powershell
cd Java
New-Item -ItemType Directory -Force out | Out-Null
javac -encoding UTF-8 -d out (Get-ChildItem -Name *.java)
java -cp out Program
```

**Linux/macOS:**

```bash
cd Java
mkdir -p out
javac -encoding UTF-8 -d out *.java
java -cp out Program
```

Nếu đang ở thư mục `Java`, bỏ qua lệnh `cd Java`. Chạy tại đây để đọc đúng CSV; không commit các file `.class` hoặc thư mục `out/`.

## 3. Đặc điểm triển khai

- `Program.java` chứa `main()`; mỗi lớp nằm trong file `.java` riêng.
- Đóng gói bằng getter/setter; `DanhSach<T>` dùng `ArrayList<T>`.
- Dùng `instanceof` với biến mẫu để nhận dạng đối tượng lớp con (cần Java 16 trở lên).
- `Input` sử dụng `Scanner` chung, `PhongKham` và `DuLieu` có thành viên tĩnh.
- Java không nạp chồng toán tử tùy ý; thêm chi tiết thuốc bằng `ThemThuoc()`.
- `Files.readAllLines()` và `Files.write()` đọc/ghi CSV UTF-8; `split(";", -1)` giữ các cột rỗng cuối dòng.

## 4. Dữ liệu và kiểm thử

Ba tệp CSV nằm cùng thư mục nguồn. Java ghi UTF-8 không BOM. Dữ liệu mẫu ban đầu dùng được ở cả bốn phiên bản.

Đã biên dịch trên JDK 21 và chạy các luồng chính gồm thêm bệnh nhân, chặn mã trùng, cập nhật phí khám nguyên, thêm thuốc, lập phiếu có đơn thuốc và đọc lại. Khi bật `-Xlint:all`, có cảnh báo `this-escape` ở constructor gọi setter; không chặn biên dịch.

Lưu ý: hàm cập nhật phí khám hiện gọi `NhapSoNguyenDuong()`, chưa chấp nhận phần thập phân.
