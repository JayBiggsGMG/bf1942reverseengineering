/*
 * Program: BF1942_r.exe
 * Function: FUN_005af295
 * Entry: 005af295
 * Naming: address-based
 */


void FUN_005af295(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005ae60a();
  uVar2 = FUN_005ae61d();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005aefd5(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005af22f(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


