// Original: inflate_trees_dynamic
// Cleaned: trees::dynamic
// Address: 0x081008C0


int inflate_trees_dynamic
              (uint param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_14;
  
  local_14 = 0;
  uVar5 = (**(code **)(param_9 + 0x20))(*(undefined4 *)(param_9 + 0x28),0x120,4);
  iVar2 = (int)uVar5;
  if (iVar2 == 0) {
    return -4;
  }
  iVar3 = huft_build(param_3,param_1,0x101,cplens,cplext,param_6,param_4,param_8,&local_14,uVar5,
                     (int)((ulonglong)uVar5 >> 0x20));
  iVar4 = iVar3;
  if ((iVar3 == 0) && (iVar4 = 0, *param_4 != 0)) {
    iVar3 = huft_build(param_3 + param_1 * 4,param_2,0,cpdist,cpdext,param_7,param_5,param_8,
                       &local_14,iVar2,0,0);
    iVar4 = iVar3;
    if ((iVar3 == 0) && ((iVar1 = *param_5, iVar1 != 0 || (iVar4 = 0, param_1 < 0x102)))) {
      (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar2,iVar1,iVar1);
      return 0;
    }
    if (iVar3 == -3) {
      *(char **)(param_9 + 0x18) = "oversubscribed distance tree";
      goto LAB_08100946;
    }
    if (iVar3 == -5) {
      *(char **)(param_9 + 0x18) = "incomplete distance tree";
    }
    else {
      if (iVar3 == -4) goto LAB_08100946;
      *(char **)(param_9 + 0x18) = "empty distance tree with lengths";
    }
  }
  else {
    if (iVar3 == -3) {
      *(char **)(param_9 + 0x18) = "oversubscribed literal/length tree";
      goto LAB_08100946;
    }
    if (iVar3 == -4) goto LAB_08100946;
    *(char **)(param_9 + 0x18) = "incomplete literal/length tree";
  }
  iVar3 = -3;
LAB_08100946:
  (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar2,iVar4,iVar4);
  return iVar3;
}

