/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7c40
 * Entry: 004d7c40
 * Naming: address-based
 */


void FUN_004d7c40(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004d4d59();
  uVar2 = FUN_004d4f94();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004d73de(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004d790e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


