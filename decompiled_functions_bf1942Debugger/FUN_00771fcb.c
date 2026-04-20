/*
 * Program: BF1942_r.exe
 * Function: FUN_00771fcb
 * Entry: 00771fcb
 * Naming: address-based
 */


int FUN_00771fcb(undefined2 *param_1)

{
  int *piVar1;
  undefined1 local_14 [8];
  undefined2 local_c [2];
  undefined4 local_8;
  
  local_c[0] = *param_1;
  local_8 = 0;
  piVar1 = (int *)FUN_00771adf(local_14,local_c);
  return *piVar1 + 0x10;
}


