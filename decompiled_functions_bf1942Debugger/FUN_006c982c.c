/*
 * Program: BF1942_r.exe
 * Function: FUN_006c982c
 * Entry: 006c982c
 * Naming: address-based
 */


int FUN_006c982c(undefined4 *param_1)

{
  int *piVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_1;
  local_8 = 0;
  piVar1 = (int *)FUN_006c9183(local_14,&local_c);
  return *piVar1 + 0x10;
}


