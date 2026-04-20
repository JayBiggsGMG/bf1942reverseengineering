/*
 * Program: BF1942_r.exe
 * Function: FUN_008a3355
 * Entry: 008a3355
 * Naming: address-based
 */


uint FUN_008a3355(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = FUN_008a0628();
  if (iVar2 != 0) {
    do {
      bVar1 = std::operator==(*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                **)(*(int *)(in_ECX + 0x2c) + uVar4 * 4),param_1);
      if (bVar1) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
      uVar3 = FUN_008a0628();
    } while (uVar4 < uVar3);
  }
  return 0xffffffff;
}


