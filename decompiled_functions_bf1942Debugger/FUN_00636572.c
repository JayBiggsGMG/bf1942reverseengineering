/*
 * Program: BF1942_r.exe
 * Function: FUN_00636572
 * Entry: 00636572
 * Naming: address-based
 */


void FUN_00636572(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_005ae60a();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_005ae60a(puVar4);
    FUN_005aeffc(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_005ae60a();
    if (uVar1 < uVar2) {
      FUN_00635d6c(&param_1,*(int *)(in_ECX + 4) + uVar1 * 8,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


