/*
 * Program: BF1942_r.exe
 * Function: FUN_007196fc
 * Entry: 007196fc
 * Naming: address-based
 */


void FUN_007196fc(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00718618();
  uVar2 = FUN_00718649();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0071931e(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00719519(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


