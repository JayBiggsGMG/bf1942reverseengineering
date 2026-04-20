/*
 * Program: BF1942_r.exe
 * Function: FUN_00708ebf
 * Entry: 00708ebf
 * Naming: address-based
 */


void FUN_00708ebf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_00707766();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_00707766(puVar4);
    FUN_00708422(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_00707766();
    if (uVar1 < uVar2) {
      FUN_007083f0(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


