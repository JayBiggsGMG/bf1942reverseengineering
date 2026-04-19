// Function: FUN_00779570
// Address: 00779570


void __thiscall
FUN_00779570(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar4 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar4 * 4) = param_5;
  iVar4 = (**(code **)(*param_2 + 0xdc))();
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 * 0xc);
  *puVar1 = *param_4;
  puVar1[1] = param_4[1];
  puVar1[2] = param_4[2];
  iVar4 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar4 * 4) = param_3;
  iVar4 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x1c)) = 1;
  iVar4 = (**(code **)(*param_2 + 0xdc))();
  uVar3 = *(uint *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
  uVar6 = uVar3 & 0xffff;
  if (((uVar6 != 0) &&
      (piVar2 = (int *)(*DAT_00a786f0 + -8 + uVar6 * 8),
      *(short *)((int)piVar2 + 6) == (short)(uVar3 >> 0x10))) &&
     (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
    puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
    iVar4 = (**(code **)(*param_2 + 0xdc))();
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 0xc);
    *puVar1 = *puVar5;
    puVar1[1] = puVar5[1];
    puVar1[2] = puVar5[2];
    iVar4 = (**(code **)(*param_2 + 0xdc))();
    *(undefined1 *)(iVar4 + *(int *)(param_1 + 4)) = 1;
    return;
  }
  iVar4 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar4 + *(int *)(param_1 + 4)) = 0;
  return;
}


