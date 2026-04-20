// Original: ciRplNoTopicHandler
// Cleaned: ciRplNoTopicHandler
// Address: 0x081077D0


void __regparm2
ciRplNoTopicHandler(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (1 < *(int *)(param_4 + 0x24)) {
    local_1c = 2;
    uVar1 = *(undefined4 *)(*(int *)(param_4 + 0x20) + 4);
    local_14 = 0;
    local_18 = uVar1;
    iVar2 = ciFindFilter(param_3,1,&local_1c,param_2);
    if (iVar2 == 0) {
      iVar2 = ciGetChannelCallbacks(param_3,uVar1,0,0);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
        local_30 = &DAT_08663f96;
        local_34 = uVar1;
        ciAddCallback_(param_3,9,*(undefined4 *)(iVar2 + 0x14),&local_34,
                       *(undefined4 *)(iVar2 + 0x2c),0,uVar1,8);
      }
    }
    else {
      local_2c = 1;
      local_24 = &DAT_08663f96;
      local_28 = uVar1;
      ciFinishFilter(param_3,iVar2,&local_2c,iVar2);
    }
  }
  return;
}

