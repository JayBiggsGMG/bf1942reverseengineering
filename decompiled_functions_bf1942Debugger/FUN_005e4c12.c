/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4c12
 * Entry: 005e4c12
 * Naming: address-based
 */


void FUN_005e4c12(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_005e4b8a(local_c,param_2);
  *param_1 = *puVar1;
  return;
}


