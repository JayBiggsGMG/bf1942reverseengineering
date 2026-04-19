// Function: FUN_00547df0
// Address: 00547df0


int __thiscall FUN_00547df0(int param_1,byte param_2)

{
  FUN_004f5600();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1e8));
  FUN_004bd100();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


