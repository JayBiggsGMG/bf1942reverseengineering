// Function: FUN_00747ff0
// Address: 00747ff0


undefined4 __thiscall FUN_00747ff0(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int unaff_EDI;
  int *piVar7;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int local_38;
  int local_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_10;
  
  piVar3 = DAT_00a89cd8;
  uVar6 = *(uint *)(param_1 + 0xa4) & 0xffff;
  if ((uVar6 == 0) ||
     (piVar7 = (int *)(*DAT_00a786f0 + -8 + uVar6 * 8),
     *(short *)((int)piVar7 + 6) != (short)(*(uint *)(param_1 + 0xa4) >> 0x10))) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar7;
  }
  if (iVar5 == -0x24) {
    local_38 = 0;
  }
  else {
    local_38 = *(int *)(iVar5 + 0x2c);
  }
  uStack_48 = 2;
  piStack_4c = (int *)0x748057;
  local_34 = param_1;
  iVar5 = (**(code **)(**(int **)(*(int *)(local_38 + 4) + 0x20) + 0x94))();
  uVar1 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
  iStack_30 = param_3[2];
  local_34 = *param_3;
  piStack_4c = &local_34;
  uStack_50 = uVar1;
  cVar4 = (**(code **)(*piVar3 + 0x84))();
  if (cVar4 == '\0') {
    return 0;
  }
  local_38 = param_3[1];
  local_34 = param_3[2];
  iStack_24 = FUN_00804af0();
  uStack_20 = FUN_00804af0();
  uStack_1c = FUN_00804af0();
  piVar7 = &iStack_24;
  cVar4 = (**(code **)(*piVar3 + 0xa0))(uVar1,piVar7,&iStack_30);
  if (cVar4 == '\0') {
    return 0;
  }
  iVar5 = *(int *)(iStack_10 + 8);
  uStack_2c = *(undefined4 *)(iVar5 + -8);
  iStack_28 = *(int *)(iVar5 + -4);
  uStack_48 = FUN_00804af0();
  FUN_00804af0();
  FUN_00804af0();
  cVar4 = (**(code **)(*piVar3 + 0x8c))(uVar1,&uStack_48);
  if ((cVar4 == '\0') && (cVar4 = (**(code **)(*piVar7 + 0x1c))(iVar5 + -0xc), cVar4 == '\0')) {
    return 0;
  }
  local_34 = *(int *)(iVar5 + -8);
  iStack_30 = *(int *)(iVar5 + -4);
  uStack_50 = FUN_00804af0();
  piStack_4c = (int *)FUN_00804af0();
  uStack_48 = FUN_00804af0();
  cVar4 = (**(code **)(*piVar3 + 0xa0))(uVar1,&uStack_50,&uStack_2c);
  iVar5 = iStack_28;
  if (cVar4 == '\0') {
    return 0;
  }
  if (((*(byte *)(iStack_28 + 0x98) & 4) == 0) &&
     (cVar4 = FUN_00745960(iStack_28,&uStack_50,param_3), cVar4 != '\0')) {
    FUN_00742a30(uStack_1c);
    FUN_007430b0(&stack0xffffffbc);
    *(undefined4 *)(iVar5 + 0x28) = uStack_50;
    *(int **)(iVar5 + 0x2c) = piStack_4c;
    *(undefined4 *)(iVar5 + 0x30) = uStack_48;
    iVar2 = *param_3;
    *(int *)(iVar5 + 0x44) = param_3[2];
    *(int *)(iVar5 + 0x40) = iVar2;
    *(undefined4 *)(iVar5 + 0x5c) = uStack_18;
    return 1;
  }
  *(undefined1 *)(unaff_EDI + 0x1b4) = 1;
  if (*(int *)(unaff_EDI + 0x1d4) != -1) {
    (**(code **)(*piVar3 + 0x5c))(unaff_EDI + 0x1d4);
    *(undefined4 *)(unaff_EDI + 0x1d4) = 0xffffffff;
  }
  **(undefined4 **)(unaff_EDI + 0x218) = 0;
  FUN_00742a30(uStack_1c);
  FUN_00747260(iStack_24,param_3,&local_38,&uStack_50,uStack_18);
  return 1;
}


