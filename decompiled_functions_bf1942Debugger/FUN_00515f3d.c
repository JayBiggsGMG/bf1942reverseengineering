/*
 * Program: BF1942_r.exe
 * Function: FUN_00515f3d
 * Entry: 00515f3d
 * Naming: address-based
 */


void FUN_00515f3d(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0050cb7f();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0050cb7f(puVar4);
    FUN_0051325f(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0050cb7f();
    if (uVar1 < uVar2) {
      FUN_0051322d(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


