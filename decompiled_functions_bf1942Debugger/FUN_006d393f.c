/*
 * Program: BF1942_r.exe
 * Function: FUN_006d393f
 * Entry: 006d393f
 * Naming: address-based
 */


void FUN_006d393f(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_006d308c();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_006d308c(puVar4);
    FUN_006d3777(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006d308c();
    if (uVar1 < uVar2) {
      FUN_006d3745(&param_1,*(int *)(in_ECX + 4) + uVar1 * 0x18,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


