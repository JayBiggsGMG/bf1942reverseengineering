/*
 * Program: BF1942_r.exe
 * Function: FUN_007508d6
 * Entry: 007508d6
 * Naming: address-based
 */


void FUN_007508d6(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0074fdc7();
  uVar2 = FUN_0074fde5();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007506a4(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00750894(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


