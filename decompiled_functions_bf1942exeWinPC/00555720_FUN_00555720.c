// Function: FUN_00555720
// Address: 00555720


int __thiscall FUN_00555720(int param_1,byte param_2)

{
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x138));
  FUN_0057c420();
  if ((param_2 & 1) != 0) {
    FUN_0050ea80();
  }
  return param_1;
}


