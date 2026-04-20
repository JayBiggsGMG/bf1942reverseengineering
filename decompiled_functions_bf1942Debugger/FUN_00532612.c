/*
 * Program: BF1942_r.exe
 * Function: FUN_00532612
 * Entry: 00532612
 * Naming: address-based
 */


void FUN_00532612(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0052b61f();
  uVar2 = FUN_0052b609();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00532216(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005324ca(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


