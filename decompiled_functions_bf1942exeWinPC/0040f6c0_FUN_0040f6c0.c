// Function: FUN_0040f6c0
// Address: 0040f6c0


void __fastcall FUN_0040f6c0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_40 [16];
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
    if ((piVar1 != (int *)0x0) && (piVar1[0x14] != 0)) {
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x70))();
      goto LAB_0040f6f6;
    }
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
LAB_0040f6f6:
  puVar4 = auStack_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0040f660();
  piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  if ((piVar1 != (int *)0x0) && (piVar1[0x14] != 0)) {
    (**(code **)(*piVar1 + 0x74))(&stack0xffffffbc);
    return;
  }
  (**(code **)(*param_1 + 0x40))(&stack0xffffffbc);
  return;
}


