// Function: FUN_004ff120
// Address: 004ff120


void __thiscall FUN_004ff120(int *param_1,undefined4 param_2)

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
      goto LAB_004ff153;
    }
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
LAB_004ff153:
  puVar4 = (undefined4 *)&stack0xffffffbc;
  for (iVar3 = 0x10; puVar4 = puVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
  }
  FUN_0040f570(param_2);
  piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  if ((piVar1 != (int *)0x0) && (piVar1[0x14] != 0)) {
    (**(code **)(*piVar1 + 0x74))(&stack0xffffffbc);
    return;
  }
  (**(code **)(*param_1 + 0x40))(&stack0xffffffbc);
  return;
}


