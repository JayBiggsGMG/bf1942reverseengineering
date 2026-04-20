/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9bff
 * Entry: 005c9bff
 * Naming: address-based
 */


void FUN_005c9bff(void)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  int *in_ECX;
  
  puVar1 = (undefined4 *)thunk_FUN_005b0c0e();
  *puVar1 = 0;
  pfVar2 = (float *)thunk_FUN_005b0c81();
  if (0.0 < *pfVar2) {
    FUN_005b2414();
  }
  (**(code **)(*in_ECX + 0x14))(0xffffffff);
  piVar3 = (int *)FUN_0050cb1a();
  (**(code **)(*piVar3 + 0x18))(in_ECX + -0xb6);
  return;
}


