// Function: FUN_00612b10
// Address: 00612b10


undefined4 * __thiscall FUN_00612b10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = param_1 + 2;
    puVar2 = param_2 + 2;
    do {
      *param_1 = *param_2;
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1[3] = puVar2[3];
      puVar1[4] = puVar2[4];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (puVar1 + 5),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (puVar2 + 5));
      param_2 = param_2 + 0xe;
      param_1 = param_1 + 0xe;
      puVar1 = puVar1 + 0xe;
      puVar2 = puVar2 + 0xe;
    } while (param_2 != param_3);
  }
  return param_1;
}


