/*
 * Program: BF1942_r.exe
 * Function: FUN_006dcbc8
 * Entry: 006dcbc8
 * Naming: address-based
 */


void FUN_006dcbc8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006dad91();
  uVar2 = FUN_006dad7e();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006dc719(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006dcacf(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


