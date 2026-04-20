/*
 * Program: BF1942_r.exe
 * Function: FUN_00640c01
 * Entry: 00640c01
 * Naming: address-based
 */


void FUN_00640c01(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0063e4bf();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0063e4bf(puVar4);
    FUN_00640a26(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0063e4bf();
    if (uVar1 < uVar2) {
      FUN_006409e1(&param_1,uVar1 * 0x4c + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  FUN_0063fe95();
  return;
}


