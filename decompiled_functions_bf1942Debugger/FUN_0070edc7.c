/*
 * Program: BF1942_r.exe
 * Function: FUN_0070edc7
 * Entry: 0070edc7
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0070edc7(int param_1)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((_DAT_00c75150 & 1) == 0) {
    _DAT_00c75150 = _DAT_00c75150 | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c75134);
    _atexit((_func_4879 *)&LAB_00aed523);
  }
  if (param_1 != 0) {
    piVar1 = (int *)FUN_0070eb25(local_8,&param_1);
    if (*piVar1 != *(int *)(in_ECX + 0x10)) {
      return (undefined *)(*piVar1 + 0x10);
    }
  }
  return &DAT_00c75134;
}


