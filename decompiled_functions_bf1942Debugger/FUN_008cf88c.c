/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf88c
 * Entry: 008cf88c
 * Naming: address-based
 */


void FUN_008cf88c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008cbcc0();
  uVar2 = FUN_008cbd5b();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008ceb13(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008cf490(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


