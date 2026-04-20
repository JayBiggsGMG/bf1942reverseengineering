/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0ac5
 * Entry: 006c0ac5
 * Naming: address-based
 */


int FUN_006c0ac5(undefined4 *param_1)

{
  int *piVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_1;
  local_8 = 0;
  piVar1 = (int *)FUN_006c08e9(local_14,&local_c);
  return *piVar1 + 0x10;
}


