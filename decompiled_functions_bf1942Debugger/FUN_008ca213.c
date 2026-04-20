/*
 * Program: BF1942_r.exe
 * Function: FUN_008ca213
 * Entry: 008ca213
 * Naming: address-based
 */


void FUN_008ca213(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008c867a();
  uVar2 = FUN_008c8667();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008c97c2(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008c9dfe(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


