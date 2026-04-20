/*
 * Program: BF1942_r.exe
 * Function: FUN_006adbc3
 * Entry: 006adbc3
 * Naming: address-based
 */


void FUN_006adbc3(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_006ad264();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_006ad264(puVar4);
    FUN_006ad9f9(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006ad264();
    if (uVar1 < uVar2) {
      FUN_006ad9c7(&param_1,uVar1 * 0x50 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


