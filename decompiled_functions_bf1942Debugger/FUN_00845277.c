/*
 * Program: BF1942_r.exe
 * Function: FUN_00845277
 * Entry: 00845277
 * Naming: address-based
 */


void FUN_00845277(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_00834b0b();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_00834b0b(puVar4);
    FUN_00844854(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_00834b0b();
    if (uVar1 < uVar2) {
      FUN_008445c9(&param_1,*(int *)(in_ECX + 4) + uVar1 * 0xc,*(undefined4 *)(in_ECX + 8));
    }
  }
  FUN_00838a06();
  return;
}


