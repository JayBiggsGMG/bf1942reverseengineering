/*
 * Program: BF1942_r.exe
 * Function: FUN_004fb9ba
 * Entry: 004fb9ba
 * Naming: address-based
 */


int FUN_004fb9ba(undefined4 *param_1)

{
  int *piVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_1;
  local_8 = 0;
  piVar1 = (int *)FUN_004fb6e7(local_14,&local_c);
  return *piVar1 + 0x10;
}


