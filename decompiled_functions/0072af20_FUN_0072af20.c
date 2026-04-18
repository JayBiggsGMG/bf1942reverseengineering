// Function: FUN_0072af20
// Address: 0072af20


void FUN_0072af20(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_10 = 0x72af2e;
  iVar3 = (**(code **)(*DAT_00a89778 + 8))();
  if ((iVar3 != -1) && (DAT_00a897d4 != (int *)0x0)) {
    uStack_10 = param_1;
    piVar4 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))();
    if (piVar4 != (int *)0x0) {
      iVar3 = FUN_0045baf0(0x14);
      if (iVar3 != 0) {
        *(int *)iVar3 = iVar3;
      }
      piVar1 = (int *)(iVar3 + 4);
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar3;
      }
      uStack_8 = 0;
      iStack_c = iVar3;
      if (0 < param_2) {
        iVar2 = *piVar1;
        piVar5 = (int *)FUN_0045baf0(0x14);
        if (piVar5 != (int *)0x0) {
          piVar5[2] = param_3;
          piVar5[3] = param_4;
          *piVar5 = iVar3;
          piVar5[1] = iVar2;
          piVar5[4] = param_5;
        }
        FUN_007c5550(1);
        *piVar1 = (int)piVar5;
        *(int **)piVar5[1] = piVar5;
      }
      iVar3 = iStack_c;
      if (1 < param_2) {
        iVar2 = *(int *)(iStack_c + 4);
        piVar1 = (int *)(iStack_c + 4);
        piVar5 = (int *)FUN_0045baf0(0x14);
        if (piVar5 != (int *)0x0) {
          piVar5[2] = param_6;
          piVar5[3] = param_7;
          *piVar5 = iVar3;
          piVar5[1] = iVar2;
          piVar5[4] = param_8;
        }
        FUN_007c5550(1);
        *piVar1 = (int)piVar5;
        *(int **)piVar5[1] = piVar5;
      }
      iVar3 = iStack_c;
      if (2 < param_2) {
        iVar2 = *(int *)(iStack_c + 4);
        piVar1 = (int *)(iStack_c + 4);
        piVar5 = (int *)FUN_0045baf0(0x14);
        if (piVar5 != (int *)0x0) {
          piVar5[2] = param_9;
          piVar5[3] = param_10;
          *piVar5 = iVar3;
          piVar5[1] = iVar2;
          piVar5[4] = param_11;
        }
        FUN_007c5550(1);
        *piVar1 = (int)piVar5;
        *(int **)piVar5[1] = piVar5;
      }
      iVar3 = FUN_0045baf0(0x24);
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_00782130(param_1,0x41200000,(float)(param_2 + 1),100,&uStack_10);
      }
      (**(code **)(*piVar4 + 0x40))(uVar6);
      FUN_0073cc60();
    }
  }
  return;
}


