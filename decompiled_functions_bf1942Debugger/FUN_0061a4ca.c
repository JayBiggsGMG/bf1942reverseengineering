/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a4ca
 * Entry: 0061a4ca
 * Naming: address-based
 */


int FUN_0061a4ca(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_c [8];
  
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = 0;
  piVar1 = (int *)FUN_0061a0a8(local_c,&local_1c);
  return *piVar1 + 0x18;
}


