/*
 * Program: BF1942_r.exe
 * Function: FUN_00630d64
 * Entry: 00630d64
 * Naming: address-based
 */


void FUN_00630d64(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_00630a31(local_c,param_2);
  *param_1 = *puVar1;
  return;
}


