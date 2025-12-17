int isPrime(int n) {
    if (n < 2) return 0; // Số nhỏ hơn 2 không phải là số nguyên tố
    for (int i = 2; i * i <= n; i++) { // Áp dụng kiểm tra đến căn bậc hai của n
        if (n % i == 0) return 0; // Nếu chia hết cho i, không phải số nguyên tố
    }
    return 1; // Nếu không tìm thấy ước nào, là số nguyên tố
}
/*
Giải thích lỗi:
- Vòng lặp cũ chạy từ i = 2 đến i <= n, điều này khiến nếu i = n thì n % n == 0 luôn đúng, tất cả số n >= 2 đều trả về 0.
- Vòng lặp đúng chỉ cần kiểm tra từ 2 đến căn bậc hai của n, vì nếu n có ước lớn hơn căn n thì đã có ước nhỏ hơn rồi.
- Cần kiểm tra đặc biệt với n < 2 (không phải số nguyên tố).
*/