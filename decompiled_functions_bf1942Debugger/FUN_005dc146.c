/*
 * Program: BF1942_r.exe
 * Function: FUN_005dc146
 * Entry: 005dc146
 * Naming: address-based
 */


int FUN_005dc146(undefined4 *param_1)

{
  int *piVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_1;
  local_8 = 0;
  piVar1 = (int *)FUN_005dbaa0(local_14,&local_c);
  return *piVar1 + 0x10;
}


