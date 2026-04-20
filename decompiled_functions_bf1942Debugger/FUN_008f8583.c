/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8583
 * Entry: 008f8583
 * Naming: address-based
 */


void FUN_008f8583(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  
  iVar1 = *in_ECX;
  fVar2 = (float10)FUN_00900684();
  (**(code **)(iVar1 + 0x40))(param_1,param_2,(float)fVar2);
  return;
}


