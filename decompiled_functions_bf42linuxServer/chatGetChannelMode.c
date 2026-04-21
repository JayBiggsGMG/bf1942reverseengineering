// Original: chatGetChannelMode
// Cleaned: chatGetChannelMode
// Address: 0x0810A030


void chatGetChannelMode(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  undefined1 local_3c [44];
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar1 = ciInChannel(param_1,param_2,iVar1,iVar1);
    if ((iVar1 == 0) || (iVar1 = ciGetChannelMode(param_1,param_2,local_3c,iVar1), iVar1 == 0)) {
      ciSocketSendf(param_1 + 7,"MODE %s",param_2,0);
      uVar2 = ciAddCMODEFilter(param_1,param_2,param_3,param_4);
      while (param_5 != 0) {
        ciThink(param_1,uVar2,param_5,param_5);
        msleep(10);
        param_5 = ciCheckForID(param_1,uVar2);
      }
    }
    else {
      uVar2 = ciGetNextID(param_1);
      local_44 = local_3c;
      local_4c = 1;
      local_48 = param_2;
      ciAddCallback_(param_1,0x12,param_3,&local_4c,param_4,uVar2,0,0xc);
      while (param_5 != 0) {
        ciThink(param_1,uVar2,param_2,param_2);
        msleep(10);
        param_5 = ciCheckForID(param_1,uVar2);
      }
    }
  }
  return;
}

