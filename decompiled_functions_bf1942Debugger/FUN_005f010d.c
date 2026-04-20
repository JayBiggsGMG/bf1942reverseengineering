/*
 * Program: BF1942_r.exe
 * Function: FUN_005f010d
 * Entry: 005f010d
 * Naming: address-based
 */


void FUN_005f010d(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_005ef058();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_005ef058(puVar4);
    FUN_005efe61(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_005ef058();
    if (uVar1 < uVar2) {
      FUN_005efd8a(&param_1,*(int *)(in_ECX + 4) + uVar1 * 0x28,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


