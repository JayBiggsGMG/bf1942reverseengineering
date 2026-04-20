/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6ee8
 * Entry: 005e6ee8
 * Naming: address-based
 */


void FUN_005e6ee8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_005e603a();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_005e603a(puVar4);
    FUN_005e68cb(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_005e603a();
    if (uVar1 < uVar2) {
      FUN_005e6d61(&param_1,*(int *)(in_ECX + 4) + uVar1 * 8,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


