/*
 * Program: BF1942_r.exe
 * Function: FUN_0066fae8
 * Entry: 0066fae8
 * Naming: address-based
 */


undefined4 * FUN_0066fae8(void)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    if ((DAT_00c75268 == 0) || (*(int *)(DAT_00c75268 + 0x18) == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(DAT_00c75268 + 0xc) + -4 + *(int *)(DAT_00c75268 + 0x18) * 4);
    }
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar2 + 0x38);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    fVar1 = **(float **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    if ((DAT_00c75268 == 0) || (*(int *)(DAT_00c75268 + 0x18) == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(DAT_00c75268 + 0xc) + -4 + *(int *)(DAT_00c75268 + 0x18) * 4);
    }
    *(float *)(iVar2 + 0x38) = fVar1;
    FUN_0072220c(*(undefined4 *)(iVar2 + 0x14));
    *(float *)(iVar2 + 0x3c) = fVar1 * fVar1;
  }
  return (undefined4 *)0x0;
}


