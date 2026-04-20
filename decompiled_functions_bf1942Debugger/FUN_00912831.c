/*
 * Program: BF1942_r.exe
 * Function: FUN_00912831
 * Entry: 00912831
 * Naming: address-based
 */


void FUN_00912831(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00910b5d();
  uVar2 = FUN_00910bb1();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00912114(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_009127a0(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


