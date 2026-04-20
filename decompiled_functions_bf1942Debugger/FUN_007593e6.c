/*
 * Program: BF1942_r.exe
 * Function: FUN_007593e6
 * Entry: 007593e6
 * Naming: address-based
 */


int FUN_007593e6(undefined2 *param_1)

{
  int *piVar1;
  undefined1 local_14 [8];
  undefined2 local_c [2];
  undefined4 local_8;
  
  local_c[0] = *param_1;
  local_8 = 0;
  piVar1 = (int *)FUN_00759127(local_14,local_c);
  return *piVar1 + 0x10;
}


