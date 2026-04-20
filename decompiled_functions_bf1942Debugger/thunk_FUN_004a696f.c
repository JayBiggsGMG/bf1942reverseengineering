/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a696f
 * Entry: 00401f55
 * Naming: address-based
 */


void thunk_FUN_004a696f(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = thunk_FUN_0049ce72();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = thunk_FUN_0049ce72(puVar4);
    thunk_FUN_004a591e(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = thunk_FUN_0049ce72();
    if (uVar1 < uVar2) {
      thunk_FUN_004a5d42(&param_1,uVar1 * 0x44 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


