// Function: FUN_00622a50
// Address: 00622a50


uint __thiscall FUN_00622a50(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  if (puVar3 != *(undefined4 **)(param_1 + 0x2c)) {
    do {
      cVar2 = FUN_00580f50();
      if (cVar2 != '\0') {
        *param_3 = *puVar3;
        param_3[1] = puVar3[1];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_3 + 2),
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar3 + 2));
        uVar1 = puVar3[9];
        param_3[9] = uVar1;
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      in_EAX = *(undefined4 **)(param_1 + 0x2c);
      puVar3 = puVar3 + 10;
    } while (puVar3 != in_EAX);
  }
  return (uint)in_EAX & 0xffffff00;
}


