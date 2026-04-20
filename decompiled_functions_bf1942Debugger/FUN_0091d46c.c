/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d46c
 * Entry: 0091d46c
 * Naming: address-based
 */


void FUN_0091d46c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_0091b5a7();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0091b5a7(puVar4);
    FUN_0091d29a(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0091b5a7();
    if (uVar1 < uVar2) {
      FUN_0091d255(&param_1,uVar1 * 0x10 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  FUN_0091caa2();
  return;
}


