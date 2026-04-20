/*
 * Program: BF1942_r.exe
 * Function: FUN_004e1030
 * Entry: 004e1030
 * Naming: address-based
 */


void FUN_004e1030(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = thunk_FUN_0049cdff();
  uVar2 = thunk_FUN_0049cf6e();
  if (uVar1 < uVar2) {
    uVar3 = thunk_FUN_004a5b47(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004e0741(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


