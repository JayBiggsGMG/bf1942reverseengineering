/*
 * Program: BF1942_r.exe
 * Function: FUN_004e6651
 * Entry: 004e6651
 * Naming: address-based
 */


void FUN_004e6651(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004d4c0c(param_2);
  *(undefined4 *)(in_ECX + 0x1c8) = *(undefined4 *)(iVar1 + 0x14);
  FUN_004e6643(iVar1);
  return;
}


