/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc5a8
 * Entry: 005fc5a8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005fc5a8(void)

{
  undefined *puVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  if ((_DAT_00c4cff4 & 1) == 0) {
    _DAT_00c4cff4 = _DAT_00c4cff4 | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c4cfd8,"UnknownPlayerClass");
    _atexit((_func_4879 *)&LAB_00aeb318);
  }
  FUN_005671e1(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 0x34)) {
    puVar1 = &DAT_00c4cfd8;
  }
  else {
    puVar1 = (undefined *)(local_8 + 0x10);
  }
  return puVar1;
}


