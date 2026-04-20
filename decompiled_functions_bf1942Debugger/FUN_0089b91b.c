/*
 * Program: BF1942_r.exe
 * Function: FUN_0089b91b
 * Entry: 0089b91b
 * Naming: address-based
 */


void FUN_0089b91b(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0089899f();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0089899f(puVar4);
    FUN_0089aed2(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0089899f();
    if (uVar1 < uVar2) {
      FUN_0089aea0(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


