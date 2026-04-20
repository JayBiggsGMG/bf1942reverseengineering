// Original: chatGetChannelBasicUserInfo
// Cleaned: chatGetChannelBasicUserInfo
// Address: 0x0810A6A0


void chatGetChannelBasicUserInfo
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (*param_1 != 0) {
    ciSocketSendf(param_1 + 7,"WHO %s",param_2,*param_1);
    uVar2 = ciAddCWHOFilter(param_1,param_2,param_3,param_4);
    uVar1 = extraout_ECX;
    while (param_5 != 0) {
      ciThink(param_1,uVar2,uVar1,uVar1);
      msleep(10);
      param_5 = ciCheckForID(param_1,uVar2);
      uVar1 = extraout_ECX_00;
    }
  }
  return;
}

