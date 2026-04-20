/*
 * Program: BF1942_r.exe
 * Function: FUN_004fbc93
 * Entry: 004fbc93
 * Naming: address-based
 */


void FUN_004fbc93(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_004fa0bf();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_004fa0bf(puVar4);
    FUN_004fba19(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_004fa0bf();
    if (uVar1 < uVar2) {
      FUN_004fb9e7(&param_1,uVar1 * 0xf0 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


