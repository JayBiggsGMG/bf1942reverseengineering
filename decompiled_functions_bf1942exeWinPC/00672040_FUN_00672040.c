// Function: FUN_00672040
// Address: 00672040


uint __thiscall
FUN_00672040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,uint param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_7;
  if (param_7 == 0) {
    iVar2 = FUN_0045baf0(0x58);
    uVar3 = param_6;
    if (iVar2 == 0) {
      param_6 = 0;
    }
    else {
      param_6 = FUN_00694200(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    FUN_00748870(&param_6);
    uVar4 = param_6;
    iVar2 = (**(code **)(*(int *)(param_6 + 0x10) + 0x10))();
    DAT_00a5afa0 = DAT_00a5afa0 + iVar2;
    DAT_00a5afa4 = DAT_00a5afa4 + 1;
  }
  else {
    piVar1 = (int *)(param_7 + 0x10);
    iVar2 = (**(code **)(*(int *)(param_7 + 0x10) + 0x10))();
    DAT_00a5afa0 = DAT_00a5afa0 - iVar2;
    FUN_00693fd0();
    FUN_00693f20();
    uVar3 = param_6;
    FUN_00693b30(param_2,param_3,param_4,param_5,param_6);
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    DAT_00a5afa0 = DAT_00a5afa0 + iVar2;
  }
  if ((uVar3 & 8) != 0) {
    FUN_00670450(uVar4);
  }
  return uVar4;
}


