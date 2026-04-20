/*
 * Program: BF1942_r.exe
 * Function: FUN_006d27d0
 * Entry: 006d27d0
 * Naming: address-based
 */


void FUN_006d27d0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_006313a3();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_006313a3(puVar4);
    FUN_006d25fa(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006313a3();
    if (uVar1 < uVar2) {
      FUN_006d25b5(&param_1,uVar1 * 0x1c + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  FUN_006d1972();
  return;
}


