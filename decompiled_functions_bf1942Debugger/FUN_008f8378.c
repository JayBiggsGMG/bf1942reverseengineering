/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8378
 * Entry: 008f8378
 * Naming: address-based
 */


void FUN_008f8378(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  
  iVar1 = *in_ECX;
  fVar2 = (float10)FUN_00900684();
  (**(code **)(iVar1 + 0x4c))(param_1,(float)fVar2);
  return;
}


