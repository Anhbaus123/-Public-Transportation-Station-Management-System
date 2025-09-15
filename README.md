# -Public-Transportation-Station-Management-System
.

🚍 Hệ thống quản lý giao thông công cộng
📌 Giới thiệu

Đây là một chương trình mô phỏng hệ thống quản lý giao thông công cộng được xây dựng bằng C++.
Chương trình thể hiện các khái niệm OOP (Lập trình hướng đối tượng):

Đóng gói (Encapsulation)

Kế thừa (Inheritance)

Đa hình (Polymorphism)

Các đối tượng chính:

Station (Trạm): quản lý thông tin trạm và lịch trình.

Vehicle (Phương tiện): lớp cha cho các phương tiện.

ExpressBus, RegularBus: kế thừa từ Vehicle.

Passenger (Hành khách): đặt và hủy vé phương tiện.

🏗️ Các lớp chính

Station

Quản lý trạm, thêm/xóa lịch trình.

Vehicle

Lớp cơ sở, có route, status, capacity.

ExpressBus và RegularBus

Kế thừa từ Vehicle, override thời gian di chuyển.

Passenger

Quản lý thông tin hành khách, đặt/hủy vé.

