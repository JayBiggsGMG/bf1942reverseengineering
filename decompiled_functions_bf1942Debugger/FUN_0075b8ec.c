/*
 * Program: BF1942_r.exe
 * Function: FUN_0075b8ec
 * Entry: 0075b8ec
 * Naming: address-based
 */


void FUN_0075b8ec(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0075ad24();
  uVar2 = FUN_0075ad3a();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0075b6a1(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0075b881(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


