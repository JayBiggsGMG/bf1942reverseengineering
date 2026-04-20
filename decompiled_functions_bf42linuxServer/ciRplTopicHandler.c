// Original: ciRplTopicHandler
// Cleaned: ciRplTopicHandler
// Address: 0x08107710


void ciRplTopicHandler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_2 + 0x24) == 3) {
    iVar3 = *(int *)(param_2 + 0x20);
    uVar1 = *(undefined4 *)(iVar3 + 4);
    uVar2 = *(undefined4 *)(iVar3 + 8);
    ciSetChannelTopic(param_1,uVar1,uVar2,iVar3);
    local_24 = 0;
    local_2c = 2;
    local_28 = uVar1;
    iVar3 = ciFindFilter(param_1,1,&local_2c);
    if (iVar3 == 0) {
      iVar3 = ciGetChannelCallbacks(param_1,uVar1,0,0);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x14) != 0)) {
        local_44 = uVar1;
        local_40 = uVar2;
        ciAddCallback_(param_1,9,*(undefined4 *)(iVar3 + 0x14),&local_44,
                       *(undefined4 *)(iVar3 + 0x2c),0,uVar1,8);
      }
    }
    else {
      local_3c = 1;
      local_38 = uVar1;
      local_34 = uVar2;
      ciFinishFilter(param_1,iVar3,&local_3c,iVar3);
    }
  }
  return;
}

