// Function: FUN_00622a00
// Address: 00622a00


uint __thiscall FUN_00622a00(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint in_EAX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x28);
  while( true ) {
    if (puVar2 == *(undefined4 **)(param_1 + 0x2c)) {
      return in_EAX & 0xffffff00;
    }
    if (puVar2[1] == param_2) break;
    puVar2 = puVar2 + 10;
    in_EAX = param_2;
  }
  *param_3 = *puVar2;
  param_3[1] = puVar2[1];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_3 + 2),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (puVar2 + 2));
  uVar1 = puVar2[9];
  param_3[9] = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


