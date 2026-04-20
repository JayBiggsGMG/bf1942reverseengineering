/*
 * Program: BF1942_r.exe
 * Function: FUN_006d5123
 * Entry: 006d5123
 * Naming: address-based
 */


void FUN_006d5123(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_006d3e27();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_006d3e27(puVar4);
    FUN_006d4a61(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006d3e27();
    if (uVar1 < uVar2) {
      FUN_006d4f89(&param_1,uVar1 * 0x10 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


