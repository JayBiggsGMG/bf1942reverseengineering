/*
 * Program: BF1942_r.exe
 * Function: FUN_00639d8a
 * Entry: 00639d8a
 * Naming: address-based
 */


void FUN_00639d8a(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_006313d7();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_006313d7(puVar4);
    FUN_00639b02(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006313d7();
    if (uVar1 < uVar2) {
      FUN_00639a8d(&param_1,uVar1 * 0x98 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  FUN_0063675a();
  return;
}


