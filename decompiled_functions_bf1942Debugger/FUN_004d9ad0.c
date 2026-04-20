/*
 * Program: BF1942_r.exe
 * Function: FUN_004d9ad0
 * Entry: 004d9ad0
 * Naming: address-based
 */


void FUN_004d9ad0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  uVar2 = (**(code **)(*DAT_00c54380 + 0x24))(param_1);
  (**(code **)(iVar1 + 0x54))(uVar2);
  return;
}


