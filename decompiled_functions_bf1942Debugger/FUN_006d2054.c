/*
 * Program: BF1942_r.exe
 * Function: FUN_006d2054
 * Entry: 006d2054
 * Naming: address-based
 */


void FUN_006d2054(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0063137b();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0063137b(puVar4);
    FUN_006d1adf(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0063137b();
    if (uVar1 < uVar2) {
      FUN_006d19b8(&param_1,*(int *)(in_ECX + 4) + uVar1 * 0x12,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


