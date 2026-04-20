/*
 * Program: BF1942_r.exe
 * Function: FUN_00721c59
 * Entry: 00721c59
 * Naming: address-based
 */


void FUN_00721c59(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00720112();
  uVar2 = FUN_007200ff();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00721527(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00721956(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


