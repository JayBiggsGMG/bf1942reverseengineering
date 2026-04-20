/*
 * Program: BF1942_r.exe
 * Function: FUN_00920a18
 * Entry: 00920a18
 * Naming: address-based
 */


void FUN_00920a18(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0092047a();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0092047a(puVar4);
    FUN_00920861(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0092047a();
    if (uVar1 < uVar2) {
      FUN_0092082f(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


