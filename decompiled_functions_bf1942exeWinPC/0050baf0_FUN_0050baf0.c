// Function: FUN_0050baf0
// Address: 0050baf0


void __fastcall FUN_0050baf0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_40 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
    if ((piVar3 != (int *)0x0) && (piVar3[0x14] != 0)) {
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x70))();
      goto LAB_0050bb26;
    }
  }
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
LAB_0050bb26:
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  puVar6 = auStack_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  uStack_20 = *param_2;
  uStack_1c = uVar1;
  uStack_18 = uVar2;
  piVar3 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  if ((piVar3 != (int *)0x0) && (piVar3[0x14] != 0)) {
    (**(code **)(*piVar3 + 0x74))(&stack0xffffffbc);
    return;
  }
  (**(code **)(*param_1 + 0x40))(&stack0xffffffbc);
  return;
}


