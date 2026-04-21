// Original: ciTopicHandler
// Cleaned: ciTopicHandler
// Address: 0x081071D0


void ciTopicHandler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(int *)(param_2 + 0x24) == 2) {
    uVar1 = **(undefined4 **)(param_2 + 0x20);
    uVar2 = (*(undefined4 **)(param_2 + 0x20))[1];
    ciSetChannelTopic(param_1,uVar1,uVar2,in_ECX);
    iVar3 = ciGetChannelCallbacks(param_1,uVar1);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x14) != 0)) {
      local_1c = uVar1;
      local_18 = uVar2;
      ciAddCallback_(param_1,9,*(undefined4 *)(iVar3 + 0x14),&local_1c,*(undefined4 *)(iVar3 + 0x2c)
                     ,0,uVar1,8);
    }
  }
  return;
}

