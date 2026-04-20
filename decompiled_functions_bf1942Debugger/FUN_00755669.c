/*
 * Program: BF1942_r.exe
 * Function: FUN_00755669
 * Entry: 00755669
 * Naming: address-based
 */


void FUN_00755669(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00753944();
  uVar2 = FUN_0075398b();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007553a3(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_007555fe(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


