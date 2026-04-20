/*
 * Program: BF1942_r.exe
 * Function: FUN_0075011f
 * Entry: 0075011f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0075011f(void)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  uVar2 = FUN_0074fdc7();
  if (uVar1 < uVar2) {
    puVar3 = (undefined *)(uVar1 * 0x20 + *(int *)(in_ECX + 4));
  }
  else {
    if ((_DAT_00d06300 & 1) == 0) {
      _DAT_00d06300 = _DAT_00d06300 | 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00d062e4,"");
      _atexit((_func_4879 *)&LAB_00aed5f8);
    }
    puVar3 = &DAT_00d062e4;
  }
  return puVar3;
}


