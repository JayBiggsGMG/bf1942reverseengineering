/*
 * Program: BF1942_r.exe
 * Function: FUN_0071d89b
 * Entry: 0071d89b
 * Naming: address-based
 */


void FUN_0071d89b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0071aa7e();
  uVar2 = FUN_0071abd8();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0071d42a(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0071d787(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


