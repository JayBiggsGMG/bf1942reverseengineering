/*
 * Program: BF1942_r.exe
 * Function: FUN_0063fb66
 * Entry: 0063fb66
 * Naming: address-based
 */


void FUN_0063fb66(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0063e4f4();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0063e4f4(puVar4);
    FUN_0063f96b(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0063e4f4();
    if (uVar1 < uVar2) {
      FUN_0063f91a(&param_1,*(int *)(in_ECX + 4) + uVar1 * 8,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


