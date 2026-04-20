/*
 * Program: BF1942_r.exe
 * Function: FUN_0070383c
 * Entry: 0070383c
 * Naming: address-based
 */


void FUN_0070383c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00700ea6();
  uVar2 = FUN_00700f01();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00702f9e(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00703790(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


