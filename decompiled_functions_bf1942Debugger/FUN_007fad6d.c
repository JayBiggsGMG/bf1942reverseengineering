/*
 * Program: BF1942_r.exe
 * Function: FUN_007fad6d
 * Entry: 007fad6d
 * Naming: address-based
 */


void FUN_007fad6d(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_007f6dfd();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_007f6dfd(puVar4);
    FUN_007fa878(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_007f6dfd();
    if (uVar1 < uVar2) {
      FUN_007fa846(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


