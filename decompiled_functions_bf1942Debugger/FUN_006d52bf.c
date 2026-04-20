/*
 * Program: BF1942_r.exe
 * Function: FUN_006d52bf
 * Entry: 006d52bf
 * Naming: address-based
 */


void FUN_006d52bf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0069f2d1();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0069f2d1(puVar4);
    FUN_006a00e7(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0069f2d1();
    if (uVar1 < uVar2) {
      FUN_006d50f1(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


