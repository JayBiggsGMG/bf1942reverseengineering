/*
 * Program: BF1942_r.exe
 * Function: FUN_006ec7d1
 * Entry: 006ec7d1
 * Naming: address-based
 */


void FUN_006ec7d1(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_006e9bb3();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_006e9bb3(puVar4);
    FUN_006ebf2d(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006e9bb3();
    if (uVar1 < uVar2) {
      FUN_006ec305(&param_1,*(int *)(in_ECX + 4) + uVar1 * 0x18,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


