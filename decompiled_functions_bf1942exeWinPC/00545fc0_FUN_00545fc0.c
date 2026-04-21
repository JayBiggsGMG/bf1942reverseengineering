// Function: FUN_00545fc0
// Address: 00545fc0


int __thiscall FUN_00545fc0(int param_1,byte param_2)

{
  FUN_00452d40();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x2d0));
  FUN_00550e20();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


