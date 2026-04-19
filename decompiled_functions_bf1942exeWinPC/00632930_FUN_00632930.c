// Function: FUN_00632930
// Address: 00632930


undefined4 * __thiscall
FUN_00632930(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 == param_3) {
    *param_1 = param_4;
    return param_1;
  }
  do {
    *param_4 = *param_2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_4 + 1),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1));
    param_4[8] = param_2[8];
    param_4[10] = param_2[10];
    param_4[0xb] = param_2[0xb];
    param_2 = param_2 + 0xc;
    param_4 = param_4 + 0xc;
  } while (param_2 != param_3);
  *param_1 = param_4;
  return param_1;
}


