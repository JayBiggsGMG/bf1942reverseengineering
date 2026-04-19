// Function: FUN_006228d0
// Address: 006228d0


void __thiscall FUN_006228d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != param_3) {
    do {
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_2 + 2),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 2));
      param_2[9] = param_1[9];
      param_2 = param_2 + 10;
    } while (param_2 != param_3);
  }
  return;
}


