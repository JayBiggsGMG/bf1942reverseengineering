/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f5d6
 * Entry: 0091f5d6
 * Naming: address-based
 */


void FUN_0091f5d6(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0091d7a3();
  uVar2 = FUN_0091d790();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0091eb38(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0091f3e7(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


