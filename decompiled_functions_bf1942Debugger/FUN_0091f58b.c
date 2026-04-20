/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f58b
 * Entry: 0091f58b
 * Naming: address-based
 */


void FUN_0091f58b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0091d777();
  uVar2 = FUN_0091d764();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0091eb18(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0091f386(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


