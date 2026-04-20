/*
 * Program: BF1942_r.exe
 * Function: FUN_0063ae6b
 * Entry: 0063ae6b
 * Naming: address-based
 */


void FUN_0063ae6b(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_006313b9();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_006313b9(puVar4);
    FUN_0063a9c3(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006313b9();
    if (uVar1 < uVar2) {
      FUN_0063a97e(&param_1,uVar1 * 0x10 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  FUN_00639ad2();
  return;
}


