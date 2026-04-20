// Original: ciQuitEnumChannelsCallback
// Cleaned: ciQuitEnumChannelsCallback
// Address: 0x08107010


void ciQuitEnumChannelsCallback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  ciUserLeftChannel(param_1,param_2,param_3);
  iVar1 = ciWasJoinCallbackCalled(param_1,param_3);
  if (iVar1 != 0) {
    iVar1 = ciGetChannelCallbacks(param_1,param_3,iVar1,iVar1);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0xc) != 0) {
        local_38 = param_2;
        local_30 = param_4;
        local_3c = param_3;
        local_34 = 1;
        local_2c = 0;
        ciAddCallback_(param_1,7,*(undefined4 *)(iVar1 + 0xc),&local_3c,
                       *(undefined4 *)(iVar1 + 0x2c),0,param_3,0x14);
      }
      if (*(int *)(iVar1 + 0x20) != 0) {
        local_40 = param_3;
        ciAddCallback_(param_1,0xc,*(undefined4 *)(iVar1 + 0x20),&local_40,
                       *(undefined4 *)(iVar1 + 0x2c),0,param_3,4);
      }
    }
  }
  return;
}

