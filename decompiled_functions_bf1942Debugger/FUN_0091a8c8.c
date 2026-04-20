/*
 * Program: BF1942_r.exe
 * Function: FUN_0091a8c8
 * Entry: 0091a8c8
 * Naming: address-based
 */


void FUN_0091a8c8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0091892f();
  uVar2 = FUN_0091891c();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0091a408(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0091a700(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


