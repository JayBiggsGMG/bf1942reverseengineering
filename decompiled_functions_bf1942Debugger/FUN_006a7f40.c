/*
 * Program: BF1942_r.exe
 * Function: FUN_006a7f40
 * Entry: 006a7f40
 * Naming: address-based
 */


uint FUN_006a7f40(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;
  uint in_EAX;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x108);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar2 == piVar1) {
      return in_EAX & 0xffffff00;
    }
    bVar4 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(piVar2 + 3),param_1);
    if (bVar4) break;
    in_EAX = FUN_006a6300();
  }
  FUN_006a7a20(&param_1,piVar2);
  uVar3 = **(undefined4 **)(in_ECX + 0x108);
  *(undefined4 *)(in_ECX + 0x11c) = uVar3;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


