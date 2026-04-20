/*
 * Program: BF1942_r.exe
 * Function: FUN_008e812f
 * Entry: 008e812f
 * Naming: address-based
 */


void FUN_008e812f(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_008e3f37();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_008e3f37(puVar4);
    FUN_008e7d88(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_008e3f37();
    if (uVar1 < uVar2) {
      FUN_008e5a95(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


