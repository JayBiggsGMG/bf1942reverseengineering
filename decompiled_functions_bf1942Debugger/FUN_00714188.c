/*
 * Program: BF1942_r.exe
 * Function: FUN_00714188
 * Entry: 00714188
 * Naming: address-based
 */


void FUN_00714188(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_007130ad();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_007130ad(puVar4);
    FUN_00713f54(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_007130ad();
    if (uVar1 < uVar2) {
      FUN_00713f22(&param_1,uVar1 * 0x44 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


