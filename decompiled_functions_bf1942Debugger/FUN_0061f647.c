/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f647
 * Entry: 0061f647
 * Naming: address-based
 */


void FUN_0061f647(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0061bbb5();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0061bbb5(puVar4);
    FUN_0061ec18(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0061bbb5();
    if (uVar1 < uVar2) {
      FUN_0061f3f3(&param_1,*(int *)(in_ECX + 4) + uVar1 * 8,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


