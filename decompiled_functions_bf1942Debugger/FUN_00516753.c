/*
 * Program: BF1942_r.exe
 * Function: FUN_00516753
 * Entry: 00516753
 * Naming: address-based
 */


void FUN_00516753(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0050d506();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0050d506(puVar4);
    FUN_00515d7e(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0050d506();
    if (uVar1 < uVar2) {
      FUN_00515d4c(&param_1,*(int *)(in_ECX + 4) + uVar1 * 0xc,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


