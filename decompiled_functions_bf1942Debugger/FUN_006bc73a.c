/*
 * Program: BF1942_r.exe
 * Function: FUN_006bc73a
 * Entry: 006bc73a
 * Naming: address-based
 */


void FUN_006bc73a(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_006bb37e();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_006bb37e(puVar4);
    FUN_006bc533(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006bb37e();
    if (uVar1 < uVar2) {
      FUN_006bc4e2(&param_1,uVar1 * 0x3c + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}


