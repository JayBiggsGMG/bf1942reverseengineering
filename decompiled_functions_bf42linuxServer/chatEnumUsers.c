// Original: chatEnumUsers
// Cleaned: chatEnumUsers
// Address: 0x0810A3D0


void __regparm1
chatEnumUsers(undefined4 param_1,int *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
             int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*param_2 != 0) {
    if (param_3 == (char *)0x0) {
      param_3 = "";
    }
    if (*param_3 != '\0') {
      iVar1 = ciInChannel(param_2,param_3,param_1,param_1);
      param_1 = 0;
      if (iVar1 != 0) {
        local_1c = param_4;
        local_18 = param_5;
        ciChannelListUsers(param_2,param_3,ciEnumUsersCallback,&local_1c);
        return;
      }
    }
    ciSocketSendf(param_2 + 7,"NAMES %s",param_3,param_1);
    uVar2 = ciAddNAMESFilter(param_2,(uint)param_3 & (*param_3 == '\0') - 1,param_4,param_5);
    while (param_6 != 0) {
      ciThink(param_2,uVar2,param_6,param_6);
      msleep(10);
      param_6 = ciCheckForID(param_2,uVar2);
    }
  }
  return;
}

