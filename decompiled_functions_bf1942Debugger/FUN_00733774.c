/*
 * Program: BF1942_r.exe
 * Function: FUN_00733774
 * Entry: 00733774
 * Naming: address-based
 */


void FUN_00733774(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00732f2e();
  uVar2 = FUN_00732f44();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007333b4(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0073370e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


