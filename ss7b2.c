// Hàm tính giai thừa của số nguyên dương n
int giaiThua(int n) {
    int ketQua = 1; // Khởi tạo kết quả bằng 1
    // Lặp từ 1 đến n để nhân lần lượt các số
    for (int i = 1; i <= n; i++) {
        ketQua = ketQua * i; // Nhân kết quả với i ở mỗi vòng lặp
    }
    return ketQua; // Trả về kết quả cuối cùng
}

