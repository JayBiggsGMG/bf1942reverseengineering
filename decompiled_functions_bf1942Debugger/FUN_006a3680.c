/*
 * Program: BF1942_r.exe
 * Function: FUN_006a3680
 * Entry: 006a3680
 * Naming: address-based
 */


int FUN_006a3680(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = 0;
  piVar1 = (int *)FUN_006a3591(local_c,&local_18);
  return *piVar1 + 0x14;
}


