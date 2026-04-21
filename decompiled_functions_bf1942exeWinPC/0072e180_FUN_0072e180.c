// Function: FUN_0072e180
// Address: 0072e180


void FUN_0072e180(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_retaddr;
  
  piVar4 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(param_2);
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar4 + 0xcc))();
    if ((((uVar5 & 0xffff) != 0) &&
        (piVar4 = (int *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
        *(short *)((int)piVar4 + 6) == (short)(uVar5 >> 0x10))) && (iVar3 = *piVar4, iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(**(int **)(iVar3 + 0x20) + 0x10))();
      if (piVar4 != (int *)0x0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x34))();
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        *unaff_retaddr = *puVar6;
        unaff_retaddr[1] = uVar1;
        unaff_retaddr[2] = uVar2;
        return;
      }
    }
  }
  *unaff_retaddr = 0;
  unaff_retaddr[1] = 0;
  unaff_retaddr[2] = 0;
  return;
}


