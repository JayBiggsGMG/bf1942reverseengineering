/*
 * Program: BF1942_r.exe
 * Function: FUN_007267e0
 * Entry: 007267e0
 * Naming: address-based
 */


void FUN_007267e0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00724fa2();
  uVar2 = FUN_00724fbc();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00726262(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0072666a(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


