/*
 * Program: BF1942_r.exe
 * Function: FUN_0071ef19
 * Entry: 0071ef19
 * Naming: address-based
 */


void FUN_0071ef19(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0071aa0b();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0071aa0b(puVar4);
    FUN_0071eab4(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0071aa0b();
    if (uVar1 < uVar2) {
      FUN_0071ee36(&param_1,uVar1 * 0x10 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  FUN_0052b087();
  return;
}


