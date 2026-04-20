/*
 * Program: BF1942_r.exe
 * Function: FUN_00571ce1
 * Entry: 00571ce1
 * Naming: address-based
 */


void FUN_00571ce1(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0056a5a7();
  uVar2 = FUN_0056a594();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00570c4d(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00571b14(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


