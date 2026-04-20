/*
 * Program: BF1942_r.exe
 * Function: FUN_00577e7b
 * Entry: 00577e7b
 * Naming: address-based
 */


void FUN_00577e7b(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_00574c73();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_00574c73(puVar4);
    FUN_00577aa3(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_00574c73();
    if (uVar1 < uVar2) {
      FUN_0057726a(&param_1,*(int *)(in_ECX + 4) + uVar1 * 8,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


