/*
 * Program: BF1942_r.exe
 * Function: FUN_006fb45d
 * Entry: 006fb45d
 * Naming: address-based
 */


int FUN_006fb45d(undefined4 *param_1)

{
  int *piVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 *local_8;
  
  local_c = *param_1;
  local_8 = param_1;
  piVar1 = (int *)FUN_006fab37(local_14,&local_c);
  return *piVar1 + 0x10;
}


