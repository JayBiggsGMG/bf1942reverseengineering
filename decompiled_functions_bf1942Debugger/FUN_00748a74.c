/*
 * Program: BF1942_r.exe
 * Function: FUN_00748a74
 * Entry: 00748a74
 * Naming: address-based
 */


void FUN_00748a74(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00747bf3();
  uVar2 = FUN_00747c21();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0074869f(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_007488ac(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


