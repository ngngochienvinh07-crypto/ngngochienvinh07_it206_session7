function reverseArray(arr) {
  // Sử dụng phương thức slice() để tạo bản sao mảng gốc (tránh thay đổi mảng đầu vào)
  // Sau đó dùng reverse() để đảo ngược mảng này và trả về kết quả
  return arr.slice().reverse(); // trả về mảng đảo ngược
}