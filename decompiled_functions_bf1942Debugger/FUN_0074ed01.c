/*
 * Program: BF1942_r.exe
 * Function: FUN_0074ed01
 * Entry: 0074ed01
 * Naming: address-based
 */


void FUN_0074ed01(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0074d5ec();
  uVar2 = FUN_0074d5d9();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0074e344(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0074ebe1(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


