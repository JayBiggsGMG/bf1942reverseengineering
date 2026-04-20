/*
 * Program: BF1942_r.exe
 * Function: FUN_005d03e5
 * Entry: 005d03e5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005d03e5(void)

{
  int in_ECX;
  int local_c;
  int local_8;
  
  if ((_DAT_00c4ca2c & 1) == 0) {
    _DAT_00c4ca2c = _DAT_00c4ca2c | 1;
    FUN_005cf546(0);
    _atexit((_func_4879 *)&LAB_00aeb286);
  }
  FUN_005d02ba();
  local_8 = **(int **)(in_ECX + 0xc);
  if ((int *)local_8 != *(int **)(in_ECX + 0xc)) {
    do {
      local_c = *(int *)(local_8 + 0x10);
      if (*(char *)(local_c + 4) != '\0') {
        FUN_005d02de(&local_c);
      }
      FUN_005cf312();
    } while (local_8 != *(int *)(in_ECX + 0xc));
  }
  return &DAT_00c4ca1c;
}


