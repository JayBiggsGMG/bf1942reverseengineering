/*
 * Program: BF1942_r.exe
 * Function: FUN_008dd438
 * Entry: 008dd438
 * Naming: address-based
 */


void FUN_008dd438(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_008dd38d(local_c,param_2);
  *param_1 = *puVar1;
  return;
}


