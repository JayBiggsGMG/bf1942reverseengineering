/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2d7c
 * Entry: 006b2d7c
 * Naming: address-based
 */


void FUN_006b2d7c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006ae5e0();
  uVar2 = FUN_006ae6c4();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006b1daa(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006b245c(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


