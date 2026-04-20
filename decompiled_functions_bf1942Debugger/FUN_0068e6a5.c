/*
 * Program: BF1942_r.exe
 * Function: FUN_0068e6a5
 * Entry: 0068e6a5
 * Naming: address-based
 */


void FUN_0068e6a5(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0068ba23();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0068ba23(puVar4);
    FUN_0068daa6(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0068ba23();
    if (uVar1 < uVar2) {
      FUN_0068da74(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


