// Function: FUN_0061cda0
// Address: 0061cda0


undefined4 __thiscall
FUN_0061cda0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  
  uVar3 = FUN_00502e60();
  puVar1 = *(undefined4 **)(*param_1 + (uVar3 % (uint)param_1[1]) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(puVar1 + 1),param_2);
    if (bVar2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_3 = puVar1[8];
  return 1;
}


