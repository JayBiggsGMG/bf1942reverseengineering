/*
 * Program: BF1942_r.exe
 * Function: FUN_004f53f2
 * Entry: 004f53f2
 * Naming: address-based
 */


void FUN_004f53f2(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004ef056();
  uVar2 = FUN_004ef2dc();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004f3ca5(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004f4995(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


