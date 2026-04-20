/*
 * Program: BF1942_r.exe
 * Function: FUN_00620144
 * Entry: 00620144
 * Naming: address-based
 */


void FUN_00620144(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0061bb5d();
  uVar2 = FUN_0061bbc8();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0061fc40(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0061fe8c(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


