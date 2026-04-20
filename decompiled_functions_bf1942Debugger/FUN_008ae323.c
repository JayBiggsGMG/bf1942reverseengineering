/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae323
 * Entry: 008ae323
 * Naming: address-based
 */


int FUN_008ae323(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  
  local_18 = *param_1;
  local_14 = 0;
  local_10 = 0;
  piVar1 = (int *)FUN_008ae1ae(local_c,&local_18);
  return *piVar1 + 0x10;
}


