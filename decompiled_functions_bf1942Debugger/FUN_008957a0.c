/*
 * Program: BF1942_r.exe
 * Function: FUN_008957a0
 * Entry: 008957a0
 * Naming: address-based
 */


void FUN_008957a0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0088ebcb();
  uVar2 = FUN_0088ec6f();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008910e4(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00893202(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


