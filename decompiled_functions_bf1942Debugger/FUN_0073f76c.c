/*
 * Program: BF1942_r.exe
 * Function: FUN_0073f76c
 * Entry: 0073f76c
 * Naming: address-based
 */


void FUN_0073f76c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0073bcec();
  uVar2 = FUN_0073bcd9();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0073d9fe(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0073f328(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


