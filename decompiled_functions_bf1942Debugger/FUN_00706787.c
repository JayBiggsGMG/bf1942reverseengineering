/*
 * Program: BF1942_r.exe
 * Function: FUN_00706787
 * Entry: 00706787
 * Naming: address-based
 */


void FUN_00706787(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_00704fa7();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_00704fa7(puVar4);
    FUN_00706574(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_00704fa7();
    if (uVar1 < uVar2) {
      FUN_007062b7(&param_1,*(int *)(in_ECX + 4) + uVar1 * 0x28,*(undefined4 *)(in_ECX + 8));
    }
  }
  FUN_0070529c();
  return;
}


