/*
 * Program: BF1942_r.exe
 * Function: FUN_008e8548
 * Entry: 008e8548
 * Naming: address-based
 */


void FUN_008e8548(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008e3f37();
  uVar2 = FUN_008e4100();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008e5a55(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008e809d(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


