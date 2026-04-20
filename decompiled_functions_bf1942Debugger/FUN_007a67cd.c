/*
 * Program: BF1942_r.exe
 * Function: FUN_007a67cd
 * Entry: 007a67cd
 * Naming: address-based
 */


void FUN_007a67cd(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007a55c5();
  uVar2 = FUN_007a55af();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007a642a(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_007a6727(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


