/*
 * Program: BF1942_r.exe
 * Function: FUN_0096a6cc
 * Entry: 0096a6cc
 * Naming: address-based
 */


void FUN_0096a6cc(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_009687f3();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_009687f3(puVar4);
    FUN_0096a449(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_009687f3();
    if (uVar1 < uVar2) {
      FUN_0096a417(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


