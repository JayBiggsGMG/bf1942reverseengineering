// Function: FUN_00462ab0
// Address: 00462ab0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00462ab0(void)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(DAT_00971eac + 0x198);
  *(int *)(DAT_00971eac + 0x198) = iVar1 + 1;
  *(undefined4 *)(*(int *)(DAT_00971eac + 0x18c) + iVar1 * 4) =
       *(undefined4 *)(DAT_00971eac + 0x180);
  if (*(int *)(DAT_00971eac + 0x198) == *(int *)(DAT_00971eac + 0x19c)) {
    *(undefined4 *)(DAT_00971eac + 0x198) = 0;
  }
  iVar1 = *(int *)(DAT_00971eac + 0x19c);
  fVar4 = (float10)_DAT_008c41ac;
  if (0 < iVar1) {
    pfVar2 = *(float **)(DAT_00971eac + 0x18c);
    iVar3 = iVar1;
    do {
      fVar4 = fVar4 + (float10)*pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return (float10)_DAT_008c53c8 / (fVar4 / (float10)iVar1);
}


