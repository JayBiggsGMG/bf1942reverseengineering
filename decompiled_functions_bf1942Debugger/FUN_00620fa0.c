/*
 * Program: BF1942_r.exe
 * Function: FUN_00620fa0
 * Entry: 00620fa0
 * Naming: address-based
 */


void FUN_00620fa0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0061bc21();
  uVar2 = FUN_0061bc0b();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00620cd4(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00620eea(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


