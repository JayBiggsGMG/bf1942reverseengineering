/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd6cf
 * Entry: 008fd6cf
 * Naming: address-based
 */


void FUN_008fd6cf(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  
  iVar1 = *in_ECX;
  fVar2 = (float10)FUN_00900684();
  (**(code **)(iVar1 + 0x4c))(param_1,(float)fVar2);
  return;
}


