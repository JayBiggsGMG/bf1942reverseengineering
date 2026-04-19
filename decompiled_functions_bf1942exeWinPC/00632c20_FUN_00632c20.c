// Function: FUN_00632c20
// Address: 00632c20


void __fastcall FUN_00632c20(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 1),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_3 + 1));
      param_1[8] = param_3[8];
      param_1[10] = param_3[10];
      param_1[0xb] = param_3[0xb];
    }
    param_1 = param_1 + 0xc;
  }
  return;
}


