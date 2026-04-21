// Function: FUN_00672120
// Address: 00672120


int __thiscall
FUN_00672120(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6,int param_7,int param_8)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = param_6;
  uVar2 = param_3;
  uVar4 = param_6 & 8;
  if ((uVar4 == 0) && ((param_6 & 4) == 0)) {
    cVar3 = FUN_006702a0(param_2,param_3);
    if (cVar3 == '\0') {
      return 0;
    }
  }
  iVar5 = param_8;
  if (param_8 == 0) {
    iVar5 = FUN_0045baf0(0xb0);
    if (iVar5 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_006797f0(param_1,param_2,uVar2,param_4,param_5,uVar7,param_7);
    }
    FUN_00748870(&param_2);
    iVar5 = param_2;
    if ((DAT_009a2390 != (int *)0x0) && (*(int *)(param_7 + 0x14) != 0)) {
      if (param_2 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = param_2 + 0x14;
      }
      (**(code **)(*DAT_009a2390 + 0x14))(iVar6,0);
    }
    iVar6 = (**(code **)(*(int *)(iVar5 + 0x10) + 0x10))();
    DAT_00a5afa0 = DAT_00a5afa0 + iVar6;
    DAT_00a5afa4 = DAT_00a5afa4 + 1;
  }
  else {
    piVar1 = (int *)(param_8 + 0x10);
    iVar6 = (**(code **)(*(int *)(param_8 + 0x10) + 0x10))();
    DAT_00a5afa0 = DAT_00a5afa0 - iVar6;
    FUN_00678620();
    FUN_00678570();
    uVar7 = param_6;
    FUN_00678b50(param_1,param_2,param_3,param_4,param_5,param_6);
    iVar6 = (**(code **)(*piVar1 + 0x10))();
    DAT_00a5afa0 = DAT_00a5afa0 + iVar6;
  }
  if ((uVar4 != 0) || ((uVar7 & 0x50) != 0)) {
    cVar3 = FUN_006704e0(iVar5);
    if (cVar3 == '\0') {
      return 0;
    }
  }
  return iVar5;
}


