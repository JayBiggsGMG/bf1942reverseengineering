/*
 * Program: BF1942_r.exe
 * Function: FUN_0073004d
 * Entry: 0073004d
 * Naming: address-based
 */


void FUN_0073004d(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0072efbc();
  uVar2 = FUN_0072efa9();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0072fbff(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0072ffc5(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


