/*
 * Program: BF1942_r.exe
 * Function: FUN_005cfe16
 * Entry: 005cfe16
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005cfe16(undefined4 param_1)

{
  int *piVar1;
  int *in_ECX;
  undefined1 local_8 [4];
  
  if ((_DAT_00c4ca18 & 1) == 0) {
    _DAT_00c4ca18 = _DAT_00c4ca18 | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c4c9fc);
    _atexit((_func_4879 *)&LAB_00aeb27b);
  }
  piVar1 = (int *)(**(code **)(*in_ECX + 0x10))(param_1);
  if (piVar1 != (int *)0x0) {
    param_1 = (**(code **)(*piVar1 + 0x14))();
    piVar1 = (int *)FUN_005bcd3f(local_8,&param_1);
    if (*piVar1 != in_ECX[0xb]) {
      return (undefined *)(*piVar1 + 0x10);
    }
  }
  return &DAT_00c4c9fc;
}


