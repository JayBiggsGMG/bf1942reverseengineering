/*
 * Program: BF1942_r.exe
 * Function: FUN_008acd2a
 * Entry: 008acd2a
 * Naming: address-based
 */


void FUN_008acd2a(void)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  
  iVar1 = *in_ECX;
  fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  (**(code **)(iVar1 + 8))((float)fVar2);
  return;
}


