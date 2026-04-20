/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed861
 * Entry: 008ed861
 * Naming: address-based
 */


void FUN_008ed861(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008eca4e();
  uVar2 = FUN_008eca3b();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008ed5b6(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008ed7f6(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


