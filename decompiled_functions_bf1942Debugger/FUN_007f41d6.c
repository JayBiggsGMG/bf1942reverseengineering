/*
 * Program: BF1942_r.exe
 * Function: FUN_007f41d6
 * Entry: 007f41d6
 * Naming: address-based
 */


void FUN_007f41d6(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_007f2d73();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_007f2d73(puVar4);
    FUN_007f3f6b(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_007f2d73();
    if (uVar1 < uVar2) {
      FUN_007f4163(&param_1,*(int *)(in_ECX + 4) + uVar1 * 0xc,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


