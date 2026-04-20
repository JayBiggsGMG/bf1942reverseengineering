/*
 * Program: BF1942_r.exe
 * Function: FUN_0070f90a
 * Entry: 0070f90a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0070f90a(void)

{
  int in_ECX;
  int local_c;
  int local_8;
  
  if ((_DAT_00c75164 & 1) == 0) {
    _DAT_00c75164 = _DAT_00c75164 | 1;
    FUN_0070e968(0);
    _atexit((_func_4879 *)&LAB_00aed52e);
  }
  FUN_0070f689();
  local_8 = **(int **)(in_ECX + 0x1c);
  if ((int *)local_8 != *(int **)(in_ECX + 0x1c)) {
    do {
      local_c = *(int *)(local_8 + 0x28);
      if (*(char *)(local_c + 4) != '\0') {
        FUN_0070f72d(&local_c);
      }
      FUN_0064f2c9();
    } while (local_8 != *(int *)(in_ECX + 0x1c));
  }
  return &DAT_00c75154;
}


