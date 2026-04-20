/*
 * Program: BF1942_r.exe
 * Function: FUN_004e11c2
 * Entry: 004e11c2
 * Naming: address-based
 */


void FUN_004e11c2(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_004da221();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_004da221(puVar4);
    FUN_004ded42(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_004da221();
    if (uVar1 < uVar2) {
      FUN_004e0927(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


