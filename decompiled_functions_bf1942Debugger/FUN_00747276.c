/*
 * Program: BF1942_r.exe
 * Function: FUN_00747276
 * Entry: 00747276
 * Naming: address-based
 */


void FUN_00747276(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00746128();
  uVar2 = FUN_00746147();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00746e5d(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0074706a(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


