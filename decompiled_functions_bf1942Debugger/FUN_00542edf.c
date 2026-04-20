/*
 * Program: BF1942_r.exe
 * Function: FUN_00542edf
 * Entry: 00542edf
 * Naming: address-based
 */


float * FUN_00542edf(void)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    pfVar3 = (float *)(in_ECX + 0xa4);
    *pfVar3 = (float)(*(float *)(iVar2 + 0x3d4) != 0.0);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar2 = FUN_0057b9dd();
      *(undefined4 *)(iVar2 + 0x3d4) = uVar1;
    }
    pfVar3 = (float *)0x0;
  }
  return pfVar3;
}


