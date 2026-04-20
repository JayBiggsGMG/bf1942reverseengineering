/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a2c8a
 * Entry: 00403387
 * Naming: address-based
 */


float10 thunk_FUN_004a2c8a(void)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(DAT_00c1c248 + 0x198);
  *(int *)(DAT_00c1c248 + 0x198) = iVar1 + 1;
  *(undefined4 *)(*(int *)(DAT_00c1c248 + 0x18c) + iVar1 * 4) =
       *(undefined4 *)(DAT_00c1c248 + 0x180);
  if (*(int *)(DAT_00c1c248 + 0x198) == *(int *)(DAT_00c1c248 + 0x19c)) {
    *(int *)(DAT_00c1c248 + 0x198) = 0;
  }
  iVar1 = *(int *)(DAT_00c1c248 + 0x19c);
  fVar4 = (float10)0;
  if (0 < iVar1) {
    pfVar2 = *(float **)(DAT_00c1c248 + 0x18c);
    iVar3 = iVar1;
    do {
      fVar4 = fVar4 + (float10)*pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return (float10)1.0 / (fVar4 / (float10)iVar1);
}


