/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f5e8
 * Entry: 0061f5e8
 * Naming: address-based
 */


void FUN_0061f5e8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0061bb9c();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0061bb9c(puVar4);
    FUN_0061ea63(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0061bb9c();
    if (uVar1 < uVar2) {
      FUN_0061f3c1(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


