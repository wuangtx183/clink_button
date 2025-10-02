# ESP32 LED Control with OneButton

## Giới thiệu
Dự án này minh họa cách sử dụng thư viện [OneButton](https://github.com/mathertel/OneButton) để điều khiển LED bằng nút nhấn trên ESP32.  
Thay vì dùng nhiều nút, chúng ta tận dụng **single click** và **double click** để tạo hai chức năng khác nhau.

## Yêu cầu phần cứng
- ESP32 DevKit
- 1 LED ngoài (nối vào GPIO25 qua điện trở 220Ω)
- 1 nút nhấn (nối vào GPIO25, sử dụng `INPUT_PULLUP`)
- Breadboard, dây nối

## Chức năng
- **Single click**: Bật/tắt LED (chế độ thường).
- **Double click**: Chuyển sang chế độ nháy LED (500ms).  
  Nhấn double click lần nữa để thoát chế độ nháy.

## Cách chạy
1. Cài [PlatformIO](https://platformio.org/) trong VS Code.
2. Tạo project mới cho ESP32.
3. Copy code trong `src/main.cpp` và `platformio.ini`.
4. Kết nối ESP32 với máy tính.
5. Build & Upload chương trình (`Ctrl+Alt+U`).
6. Quan sát LED hoạt động theo nút nhấn.

## Hướng dẫn Git
### Khởi tạo repo trong thư mục dự án
```bash
git init
git add .
git commit -m "Initial commit - LED control with OneButton"
