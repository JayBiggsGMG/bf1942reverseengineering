// Function: FUN_00612a60
// Address: 00612a60


void __thiscall FUN_00612a60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != param_3) {
    puVar1 = param_2 + 2;
    do {
      *param_2 = *param_1;
      puVar1[-1] = param_1[1];
      *puVar1 = param_1[2];
      puVar1[1] = param_1[3];
      puVar1[2] = param_1[4];
      puVar1[3] = param_1[5];
      puVar1[4] = param_1[6];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (puVar1 + 5),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 7));
      param_2 = param_2 + 0xe;
      puVar1 = puVar1 + 0xe;
    } while (param_2 != param_3);
  }
  return;
}


