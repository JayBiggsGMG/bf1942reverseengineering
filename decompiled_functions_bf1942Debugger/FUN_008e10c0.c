/*
 * Program: BF1942_r.exe
 * Function: FUN_008e10c0
 * Entry: 008e10c0
 * Naming: address-based
 */


void FUN_008e10c0(void)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  
  iVar1 = *in_ECX;
  fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  (**(code **)(iVar1 + 8))((float)fVar2);
  return;
}


