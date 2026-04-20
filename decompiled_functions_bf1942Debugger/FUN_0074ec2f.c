/*
 * Program: BF1942_r.exe
 * Function: FUN_0074ec2f
 * Entry: 0074ec2f
 * Naming: address-based
 */


void FUN_0074ec2f(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0074d4e1();
  uVar2 = FUN_0074d4ce();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0074e27e(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0074eb1b(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


