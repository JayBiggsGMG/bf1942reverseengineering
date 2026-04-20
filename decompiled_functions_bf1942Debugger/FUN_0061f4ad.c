/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f4ad
 * Entry: 0061f4ad
 * Naming: address-based
 */


void FUN_0061f4ad(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0061bcc8();
  uVar2 = FUN_0061bcb5();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0061e7f4(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0061f26c(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


