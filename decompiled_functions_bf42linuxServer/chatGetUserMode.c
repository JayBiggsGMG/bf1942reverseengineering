// Original: chatGetUserMode
// Cleaned: chatGetUserMode
// Address: 0x0810A840


void __regparm1
chatGetUserMode(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  
  if (*param_2 != 0) {
    iVar1 = ciGetUserMode(param_2,param_3,param_4,param_1);
    if (iVar1 != -1) {
      local_28 = param_3;
      local_2c = 1;
      local_24 = param_4;
      local_20 = iVar1;
      uVar2 = ciGetNextID(param_2);
      ciAddCallback_(param_2,0x18,param_5,&local_2c,param_6,uVar2,0,0x10);
      iVar1 = 0;
      iVar3 = param_7;
      if (param_7 != 0) {
        do {
          ciThink(param_2,uVar2,iVar3,iVar3);
          msleep(10);
          iVar3 = ciCheckForID(param_2,uVar2);
        } while (iVar3 != 0);
        iVar1 = 0;
      }
    }
    ciSocketSendf(param_2 + 7,"WHO %s",param_4,iVar1);
    uVar2 = ciAddUMODEFilter(param_2,param_4,param_3,param_5,param_6);
    while (param_7 != 0) {
      ciThink(param_2,uVar2,param_4,param_4);
      msleep(10);
      param_7 = ciCheckForID(param_2,uVar2);
    }
  }
  return;
}

