// Original: ciJoinHandler
// Cleaned: ciJoinHandler
// Address: 0x08106C20


void ciJoinHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  char *__s1;
  undefined8 uVar7;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_2 + 0x24) != 1) {
    return;
  }
  __s1 = *(char **)(param_2 + 8);
  uVar1 = **(undefined4 **)(param_2 + 0x20);
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  if (*__s1 == '@') {
    local_4c = 2;
  }
  else {
    local_4c = 0;
    if (*__s1 != '+') goto LAB_08106c6d;
    local_4c = 1;
  }
  __s1 = __s1 + 1;
LAB_08106c6d:
  iVar5 = strcmp(__s1,(char *)(param_1 + 0x164));
  if (iVar5 == 0) {
    uVar7 = ciIsEnteringChannel(param_1,uVar1,extraout_ECX,extraout_ECX);
    if ((int)uVar7 != 0) {
      local_24 = 0;
      local_2c = 1;
      local_28 = uVar1;
      iVar5 = ciFindFilter(param_1,1,&local_2c,(int)((ulonglong)uVar7 >> 0x20));
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x1c);
        ciChannelEntered(param_1,uVar1,iVar4,iVar5);
        ciSetChannelPassword(param_1,uVar1,iVar4 + 0x34);
        *(undefined4 *)(iVar4 + 0x30) = 1;
        ciSocketSendf(param_1 + 0x1c,"MODE %s",uVar1);
      }
    }
  }
  else {
    iVar5 = ciInChannel(param_1,uVar1,iVar5,iVar5);
    uVar6 = 0;
    if (iVar5 != 0) {
      uVar6 = ciUserEnteredChannel(param_1,__s1,uVar1,local_4c,uVar2,uVar3,iVar5,iVar5);
    }
    iVar5 = ciWasJoinCallbackCalled(param_1,uVar1,uVar6,uVar6);
    if ((iVar5 != 0) && (iVar5 = ciGetChannelCallbacks(param_1,uVar1,iVar5,iVar5), iVar5 != 0)) {
      if (*(int *)(iVar5 + 8) != 0) {
        local_34 = local_4c;
        local_3c = uVar1;
        local_38 = __s1;
        ciAddCallback_(param_1,6,*(undefined4 *)(iVar5 + 8),&local_3c,*(undefined4 *)(iVar5 + 0x2c),
                       0,uVar1,0xc);
      }
      if (*(int *)(iVar5 + 0x20) != 0) {
        local_40 = uVar1;
        ciAddCallback_(param_1,0xc,*(undefined4 *)(iVar5 + 0x20),&local_40,
                       *(undefined4 *)(iVar5 + 0x2c),0,uVar1,4);
      }
    }
  }
  return;
}

