/*
 * Program: BF1942_r.exe
 * Function: FUN_007ecfef
 * Entry: 007ecfef
 * Naming: address-based
 */


undefined4 * FUN_007ecfef(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_007fd084();
    puVar3 = (undefined4 *)(in_ECX + 0xa4);
    *puVar3 = *(undefined4 *)(iVar2 + 0x34);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      fVar1 = **(float **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar2 = FUN_007fd084();
      *(float *)(iVar2 + 0x34) = fVar1;
      if (fVar1 == 0.0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = 1.0 / fVar1;
      }
      *(float *)(iVar2 + 0x38) = fVar1;
    }
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


