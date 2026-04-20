/*
 * Program: BF1942_r.exe
 * Function: FUN_00706513
 * Entry: 00706513
 * Naming: address-based
 */


void FUN_00706513(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_00704f0a();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_00704f0a(puVar4);
    FUN_007062fc(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_00704f0a();
    if (uVar1 < uVar2) {
      FUN_007061b1(&param_1,uVar1 * 0x2c + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


