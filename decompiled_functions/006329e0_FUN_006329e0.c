// Function: FUN_006329e0
// Address: 006329e0


undefined4 * __thiscall FUN_006329e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0xc) {
    *param_1 = *param_2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 1),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1));
    param_1[8] = param_2[8];
    param_1[10] = param_2[10];
    param_1[0xb] = param_2[0xb];
    param_1 = param_1 + 0xc;
  }
  return param_1;
}


