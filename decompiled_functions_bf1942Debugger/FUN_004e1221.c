/*
 * Program: BF1942_r.exe
 * Function: FUN_004e1221
 * Entry: 004e1221
 * Naming: address-based
 */


void FUN_004e1221(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_004da0ca();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_004da0ca(puVar4);
    FUN_004deef7(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_004da0ca();
    if (uVar1 < uVar2) {
      FUN_004e0959(&param_1,*(int *)(in_ECX + 4) + uVar1 * 8,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


