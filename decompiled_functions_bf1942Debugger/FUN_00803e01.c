/*
 * Program: BF1942_r.exe
 * Function: FUN_00803e01
 * Entry: 00803e01
 * Naming: address-based
 */


void FUN_00803e01(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_007ff691();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_007ff691(puVar4);
    FUN_00803c2f(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_007ff691();
    if (uVar1 < uVar2) {
      FUN_00803bea(&param_1,uVar1 * 0x10 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  FUN_008025a4();
  return;
}


