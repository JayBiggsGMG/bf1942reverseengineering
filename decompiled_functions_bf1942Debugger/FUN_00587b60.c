/*
 * Program: BF1942_r.exe
 * Function: FUN_00587b60
 * Entry: 00587b60
 * Naming: address-based
 */


float * FUN_00587b60(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    fVar1 = (float)*(int *)(iVar2 + 0x10c);
    pfVar4 = (float *)(in_ECX + 0xa4);
    if (*(int *)(iVar2 + 0x10c) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *pfVar4 = fVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      fVar1 = **(float **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar2 = FUN_0057b9dd();
      ceil((double)fVar1);
      uVar3 = FUN_00921ea8();
      *(undefined4 *)(iVar2 + 0x10c) = uVar3;
    }
    pfVar4 = (float *)0x0;
  }
  return pfVar4;
}


