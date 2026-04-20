/*
 * Program: BF1942_r.exe
 * Function: FUN_0065f98e
 * Entry: 0065f98e
 * Naming: address-based
 */


undefined4 * FUN_0065f98e(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar3 = FUN_0065d377();
    puVar4 = (undefined4 *)(in_ECX + 0xa4);
    *puVar4 = *(undefined4 *)(iVar3 + 0xf4);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      fVar1 = **(float **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar3 = FUN_0065d377();
      fVar2 = 335.0;
      if (335.0 <= fVar1) {
        fVar2 = fVar1;
      }
      *(float *)(iVar3 + 0xf4) = fVar2;
    }
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}


