/*
 * Program: BF1942_r.exe
 * Function: FUN_00831526
 * Entry: 00831526
 * Naming: address-based
 */


void FUN_00831526(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_2;
  puVar2 = (undefined4 *)FUN_00619910(&param_2,&param_1);
  param_1 = *puVar2;
  FUN_00831074(&param_1,uVar1);
  return;
}


