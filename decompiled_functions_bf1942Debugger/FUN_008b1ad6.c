/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1ad6
 * Entry: 008b1ad6
 * Naming: address-based
 */


void FUN_008b1ad6(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0085847d();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0085847d(puVar4);
    FUN_008b1924(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0085847d();
    if (uVar1 < uVar2) {
      FUN_008b18f2(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


