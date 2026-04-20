// Original: chatGetChannelPassword
// Cleaned: chatGetChannelPassword
// Address: 0x0810A190


void chatGetChannelPassword
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 = ciInChannel(param_1,param_2,iVar1,iVar1), iVar1 != 0)) {
    uVar2 = ciGetChannelPassword(param_1,param_2,iVar1,iVar1);
    uVar3 = ciGetNextID(param_1);
    local_2c = 1;
    local_28 = param_2;
    local_24 = 1;
    local_20 = uVar2;
    ciAddCallback_(param_1,0x13,param_3,&local_2c,param_4,uVar3,0,0x10);
    while (param_5 != 0) {
      ciThink(param_1,uVar3,param_2,param_2);
      msleep(10);
      param_5 = ciCheckForID(param_1,uVar3);
    }
  }
  return;
}

