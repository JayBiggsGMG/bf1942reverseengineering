/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd1c3
 * Entry: 005fd1c3
 * Naming: address-based
 */


void FUN_005fd1c3(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005fcd0c();
  uVar2 = FUN_005fccf9();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005fcfaf(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005fd181(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


