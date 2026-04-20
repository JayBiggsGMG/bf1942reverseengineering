/*
 * Program: BF1942_r.exe
 * Function: FUN_009133c1
 * Entry: 009133c1
 * Naming: address-based
 */


void FUN_009133c1(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_00912af0();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_00912af0(puVar4);
    FUN_009130e8(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_00912af0();
    if (uVar1 < uVar2) {
      FUN_00913344(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


