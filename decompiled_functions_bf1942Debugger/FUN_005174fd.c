/*
 * Program: BF1942_r.exe
 * Function: FUN_005174fd
 * Entry: 005174fd
 * Naming: address-based
 */


void FUN_005174fd(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0050d506();
  uVar2 = FUN_0050d4f0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00513041(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005167b5(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


