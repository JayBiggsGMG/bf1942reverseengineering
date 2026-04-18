// Function: FUN_00613790
// Address: 00613790


undefined4 * __thiscall FUN_00613790(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 1),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_2 + 1));
    }
    param_1 = param_1 + 8;
  }
  return param_1;
}


