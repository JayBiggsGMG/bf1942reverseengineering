/*
 * Program: BF1942_r.exe
 * Function: FUN_0068e98f
 * Entry: 0068e98f
 * Naming: address-based
 */


void FUN_0068e98f(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0068ba23();
  uVar2 = FUN_0068bab2();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0068d9a6(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0068e704(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


