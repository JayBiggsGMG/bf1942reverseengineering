// Function: FUN_00612a20
// Address: 00612a20


void __thiscall FUN_00612a20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != param_3) {
    do {
      *param_2 = *param_1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_2 + 1),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 1));
      param_2 = param_2 + 8;
    } while (param_2 != param_3);
  }
  return;
}


