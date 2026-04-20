/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce7ae
 * Entry: 004ce7ae
 * Naming: address-based
 */


undefined4 FUN_004ce7ae(void)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_004c1c1e(0);
  fVar2 = (float10)FUN_004c1c1e(0);
  fVar2 = (float10)(double)fVar1 - fVar2;
  if (*(int *)(DAT_00d3dc94 + 0x84) == 0) {
    fVar2 = -fVar2;
  }
  if ((float10)0.0 < fVar2) {
    return 1;
  }
  if (fVar2 < (float10)0.0) {
    return 0xffffffff;
  }
  return 0;
}


