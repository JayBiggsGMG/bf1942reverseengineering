/*
 * Program: BF1942_r.exe
 * Function: FUN_0073f843
 * Entry: 0073f843
 * Naming: address-based
 */


void FUN_0073f843(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0073bcc0();
  uVar2 = FUN_0073bde4();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0073daa2(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0073f3ee(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


