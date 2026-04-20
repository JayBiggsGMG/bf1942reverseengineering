/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0bfe
 * Entry: 008b0bfe
 * Naming: address-based
 */


void FUN_008b0bfe(void)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  
  iVar1 = *in_ECX;
  fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  (**(code **)(iVar1 + 0x14))((float)fVar2);
  return;
}


