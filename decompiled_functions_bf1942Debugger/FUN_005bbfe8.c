/*
 * Program: BF1942_r.exe
 * Function: FUN_005bbfe8
 * Entry: 005bbfe8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bbfe8(void)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = (float)_DAT_00c4d080 - *(float *)(in_ECX + 0x180);
  if (*(float *)(*(int *)(in_ECX + 0x11c) + 0x2c4) < fVar1) {
    FUN_005ba8c5(fVar1);
    *(float *)(in_ECX + 0x180) = (float)_DAT_00c4d080;
  }
  return;
}


