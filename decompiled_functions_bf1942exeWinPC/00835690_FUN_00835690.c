// Function: FUN_00835690
// Address: 00835690


int __thiscall
FUN_00835690(uint param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(param_8 + 0x20))(4);
  if (iVar1 == 0) {
    return -4;
  }
  iVar2 = FUN_00835100(param_1,0x101,&DAT_0094b7e8,&DAT_0094b868,param_4,param_6,&stack0xfffffff4,
                       iVar1);
  if (iVar2 == 0) {
    if (*param_2 == 0) goto LAB_008357ca;
    iVar2 = FUN_00835100(0,0,&DAT_0094b8e8,&DAT_0094b960,param_5,param_6,&stack0xfffffff4,iVar1);
    if (iVar2 == 0) {
      if ((*param_3 != 0) || (param_1 < 0x102)) {
        (**(code **)(param_8 + 0x24))();
        return 0;
      }
LAB_0083579c:
      *(char **)(param_8 + 0x18) = "empty distance tree with lengths";
    }
    else {
      if (iVar2 == -3) {
        *(char **)(param_8 + 0x18) = "oversubscribed distance tree";
        (**(code **)(param_8 + 0x24))();
        return -3;
      }
      if (iVar2 != -5) {
        if (iVar2 == -4) goto LAB_008357d6;
        goto LAB_0083579c;
      }
      *(char **)(param_8 + 0x18) = "incomplete distance tree";
    }
  }
  else {
    if (iVar2 == -3) {
      *(char **)(param_8 + 0x18) = "oversubscribed literal/length tree";
      (**(code **)(param_8 + 0x24))();
      return -3;
    }
    if (iVar2 == -4) goto LAB_008357d6;
LAB_008357ca:
    *(char **)(param_8 + 0x18) = "incomplete literal/length tree";
  }
  iVar2 = -3;
LAB_008357d6:
  (**(code **)(param_8 + 0x24))();
  return iVar2;
}


