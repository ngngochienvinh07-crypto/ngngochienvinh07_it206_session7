int sumArray(int arr[], int n) {
    int sum = 0;                // Khởi tạo biến tổng = 0
    for (int i = 0; i < n; sum += arr[i++]); // Lặp và cộng dồn các phần tử vào tổng
    return sum;                 // Trả về kết quả tổng
}