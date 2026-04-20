/*
 * Program: BF1942_r.exe
 * Function: FUN_00545849
 * Entry: 00545849
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00545849(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    pfVar3 = (float *)(in_ECX + 0xa4);
    *pfVar3 = _DAT_00bfbcc4 * *(float *)(iVar2 + 0x500);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      fVar1 = **(float **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar2 = FUN_0057b9dd();
      *(float *)(iVar2 + 0x500) = fVar1 / _DAT_00bfbcc4;
    }
    pfVar3 = (float *)0x0;
  }
  return pfVar3;
}


