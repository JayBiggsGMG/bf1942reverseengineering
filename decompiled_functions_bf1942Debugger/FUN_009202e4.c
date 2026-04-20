/*
 * Program: BF1942_r.exe
 * Function: FUN_009202e4
 * Entry: 009202e4
 * Naming: address-based
 */


void FUN_009202e4(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0091fbe6();
  uVar2 = FUN_0091fbf9();
  if (uVar1 < uVar2) {
    uVar3 = FUN_009200a9(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0092027e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


