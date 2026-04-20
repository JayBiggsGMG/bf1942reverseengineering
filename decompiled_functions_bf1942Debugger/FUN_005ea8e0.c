/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea8e0
 * Entry: 005ea8e0
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005ea8e0(undefined4 param_1)

{
  int *piVar1;
  int *in_ECX;
  undefined1 local_8 [4];
  
  if ((_DAT_00c4cc84 & 1) == 0) {
    _DAT_00c4cc84 = _DAT_00c4cc84 | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c4cc68);
    _atexit((_func_4879 *)&LAB_00aeb2d0);
  }
  piVar1 = (int *)(**(code **)(*in_ECX + 0x2c))(param_1);
  if (piVar1 != (int *)0x0) {
    param_1 = (**(code **)(*piVar1 + 0x1c))();
    piVar1 = (int *)FUN_005671e1(local_8,&param_1);
    if (*piVar1 != in_ECX[6]) {
      return (undefined *)(*piVar1 + 0x10);
    }
  }
  return &DAT_00c4cc68;
}


