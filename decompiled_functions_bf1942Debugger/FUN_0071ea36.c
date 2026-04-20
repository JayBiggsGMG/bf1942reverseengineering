/*
 * Program: BF1942_r.exe
 * Function: FUN_0071ea36
 * Entry: 0071ea36
 * Naming: address-based
 */


void FUN_0071ea36(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0071aa4f();
  uVar2 = FUN_0071aba9();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0071e713(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0071e978(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


