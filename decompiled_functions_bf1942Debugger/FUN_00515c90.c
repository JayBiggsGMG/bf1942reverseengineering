/*
 * Program: BF1942_r.exe
 * Function: FUN_00515c90
 * Entry: 00515c90
 * Naming: address-based
 */


void FUN_00515c90(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = thunk_FUN_0047360f();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = thunk_FUN_0047360f(puVar4);
    thunk_FUN_0048052b(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = thunk_FUN_0047360f();
    if (uVar1 < uVar2) {
      FUN_00513190(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


