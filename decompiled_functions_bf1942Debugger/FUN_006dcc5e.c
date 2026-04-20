/*
 * Program: BF1942_r.exe
 * Function: FUN_006dcc5e
 * Entry: 006dcc5e
 * Naming: address-based
 */


void FUN_006dcc5e(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_006dad91();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_006dad91(puVar4);
    FUN_006dc75e(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006dad91();
    if (uVar1 < uVar2) {
      FUN_006dcb91(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


