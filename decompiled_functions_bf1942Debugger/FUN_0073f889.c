/*
 * Program: BF1942_r.exe
 * Function: FUN_0073f889
 * Entry: 0073f889
 * Naming: address-based
 */


void FUN_0073f889(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0073be3a();
  uVar2 = FUN_0073be27();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0073dae4(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0073f44f(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


