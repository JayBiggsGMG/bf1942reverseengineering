// Original: chatGetBasicUserInfo
// Cleaned: chatGetBasicUserInfo
// Address: 0x0810A5B0


void chatGetBasicUserInfo
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*param_1 != 0) {
    iVar2 = ciGetUserBasicInfo(param_1,param_2,&local_34,&local_30);
    if (iVar2 == 0) {
      ciSocketSendf(param_1 + 7,"WHO %s",param_2,0);
      uVar3 = ciAddWHOFilter(param_1,param_2,param_3,param_4);
      uVar1 = extraout_ECX_01;
    }
    else {
      local_24 = local_34;
      local_28 = param_2;
      local_2c = 1;
      local_20 = local_30;
      uVar3 = ciGetNextID(param_1);
      ciAddCallback_(param_1,0x16,param_3,&local_2c,param_4,uVar3,0,0x10);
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

