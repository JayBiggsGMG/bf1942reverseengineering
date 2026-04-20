/*
 * Program: BF1942_r.exe
 * Function: FUN_008051c7
 * Entry: 008051c7
 * Naming: address-based
 */


void FUN_008051c7(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0080460f();
  uVar2 = FUN_00804628();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00804f8c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00805161(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


