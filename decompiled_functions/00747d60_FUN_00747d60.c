// Function: FUN_00747d60
// Address: 00747d60


void __thiscall
FUN_00747d60(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 *unaff_retaddr;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [12];
  undefined4 uStack_4;
  
  fVar7 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  piVar5 = (int *)(float)fVar7;
  piStack_18 = piVar5;
  (**(code **)(*param_5 + 0xc))(piVar5);
  uVar1 = (**(code **)(*param_1 + 0xd4))();
  piVar2 = (int *)(**(code **)(*(int *)param_5[8] + 0x80))(&stack0xffffffe0);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x54))(uVar1);
  }
  if (((uVar3 & 0xffff) == 0) ||
     (puVar6 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
     *(short *)((int)puVar6 + 6) != (short)(uVar3 >> 0x10))) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)*puVar6;
  }
  while (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar5);
    uVar1 = (**(code **)(*param_1 + 0xd4))();
    piVar2 = (int *)(**(code **)(*(int *)param_5[8] + 0x78))(&stack0xffffffd8);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x54))(uVar1);
    }
    if (((uVar3 & 0xffff) == 0) ||
       (puVar6 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
       *(short *)((int)puVar6 + 6) != (short)(uVar3 >> 0x10))) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)*puVar6;
    }
  }
  piStack_18 = param_1 + 0x31;
  FUN_007444a0(&stack0xffffffe0,&uStack_4);
  if (param_1[0x32] == -1) {
    iVar4 = FUN_0045baf0(4);
    if (iVar4 != 0) {
      FUN_00745090();
    }
    piVar5 = (int *)FUN_00727470();
    *(undefined4 *)*piVar5 = uStack_4;
    iVar4 = *piVar5;
    *(undefined4 *)(iVar4 + 4) = *unaff_retaddr;
    *(undefined4 *)(iVar4 + 8) = unaff_retaddr[1];
    *(undefined4 *)(iVar4 + 0xc) = unaff_retaddr[2];
    *(undefined4 *)(*piVar5 + 0x10) = param_2;
    *(undefined1 *)(*piVar5 + 0x14) = 0;
    iVar4 = *piVar5 + 0x1c;
    (**(code **)(**(int **)(param_3 + 0x20) + 0x1c))(unaff_retaddr,iVar4);
    FUN_00440610(unaff_retaddr,iVar4);
    (**(code **)(*DAT_00a89fb0 + 4))();
    puVar6 = (undefined4 *)FUN_005fd290(auStack_10,&stack0xffffffe0);
    uVar1 = *puVar6;
    piVar5 = (int *)FUN_00547180(&piStack_18,&stack0xffffffe0);
    *(undefined4 *)(*piVar5 + 0x10) = uVar1;
    return;
  }
  piVar5 = *(int **)(iRam0000000f + 0x10);
  if (*(char *)(*piVar5 + 0x14) != '\0') {
    if (param_1[0x37] == iRam0000000f) {
      piVar2 = (int *)FUN_008014c0(&uStack_4,iRam0000000f);
      param_1[0x37] = *piVar2;
    }
    else {
      FUN_008014c0(&uStack_4,iRam0000000f);
    }
    iVar4 = *piVar5;
    *(undefined4 *)(iVar4 + 4) = *unaff_retaddr;
    *(undefined4 *)(iVar4 + 8) = unaff_retaddr[1];
    *(undefined4 *)(iVar4 + 0xc) = unaff_retaddr[2];
    *(undefined4 *)(*piVar5 + 0x10) = param_2;
    *(undefined1 *)(*piVar5 + 0x14) = 0;
    iVar4 = *piVar5 + 0x1c;
    (**(code **)(*(int *)param_5[8] + 0x1c))(unaff_retaddr,iVar4);
    FUN_00440610(unaff_retaddr,iVar4);
    fVar7 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    piStack_18 = (int *)(float)fVar7;
    piStack_14 = piVar5;
    piVar5 = (int *)FUN_005fd290(auStack_10,&piStack_18);
    iRam0000000f = *piVar5;
  }
  return;
}


