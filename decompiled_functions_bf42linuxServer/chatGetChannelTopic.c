// Original: chatGetChannelTopic
// Cleaned: chatGetChannelTopic
// Address: 0x08109E30


void chatGetChannelTopic(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  
  if (*param_1 != 0) {
    iVar2 = ciGetChannelTopic(param_1,param_2);
    if (iVar2 == 0) {
      ciSocketSendf(param_1 + 7,"TOPIC %s",param_2,0);
      uVar3 = ciAddTOPICFilter(param_1,param_2,param_3,param_4);
      uVar1 = extraout_ECX_01;
    }
    else {
      uVar3 = ciGetNextID(param_1);
      local_28 = param_2;
      local_2c = 1;
      local_24 = iVar2;
      ciAddCallback_(param_1,0x11,param_3,&local_2c,param_4,uVar3,param_2,0xc);
      uVar1 = extraout_ECX;
    }
    while (param_5 != 0) {
      ciThink(param_1,uVar3,uVar1,uVar1);
      msleep(10);
      param_5 = ciCheckForID(param_1,uVar3);
      uVar1 = extraout_ECX_00;
    }
  }
  return;
}

