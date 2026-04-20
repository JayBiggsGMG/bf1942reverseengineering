/*
 * Program: BF1942_r.exe
 * Function: FUN_008a0281
 * Entry: 008a0281
 * Naming: address-based
 */


void FUN_008a0281(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  uVar2 = (**(code **)(iVar1 + 0x40))(param_1);
  (**(code **)(iVar1 + 0x50))(param_1,param_2,param_3,param_4,uVar2);
  return;
}


