/*
 * Program: BF1942_r.exe
 * Function: FUN_005f6ff4
 * Entry: 005f6ff4
 * Naming: address-based
 */


void FUN_005f6ff4(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005f5127();
  uVar2 = FUN_005f5114();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005f6d87(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005f6f5c(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


