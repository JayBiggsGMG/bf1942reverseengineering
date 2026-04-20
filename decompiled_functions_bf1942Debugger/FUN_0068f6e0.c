/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f6e0
 * Entry: 0068f6e0
 * Naming: address-based
 */


void FUN_0068f6e0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *in_stack_00000044;
  undefined1 *puVar4;
  
  uVar2 = FUN_0068ba69();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_0068ba69(puVar4);
    FUN_0068eab5(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_0068ba69();
    if (uVar1 < uVar2) {
      FUN_0068f263(&param_1,uVar1 * 0x40 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  if (in_stack_00000044 != (int *)0x0) {
    (**(code **)(*in_stack_00000044 + 4))();
  }
  return;
}


