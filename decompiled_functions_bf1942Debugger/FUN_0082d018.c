/*
 * Program: BF1942_r.exe
 * Function: FUN_0082d018
 * Entry: 0082d018
 * Naming: address-based
 */


void FUN_0082d018(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  
  iVar1 = *in_ECX;
  fVar2 = (float10)FUN_005ae6e8(param_2);
  (**(code **)(iVar1 + 0x70))((float)fVar2);
  return;
}


