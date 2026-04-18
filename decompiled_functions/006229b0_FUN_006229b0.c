// Function: FUN_006229b0
// Address: 006229b0


undefined4 * __thiscall FUN_006229b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 10) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 2),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_2 + 2));
      param_1[9] = param_2[9];
    }
    param_1 = param_1 + 10;
  }
  return param_1;
}


