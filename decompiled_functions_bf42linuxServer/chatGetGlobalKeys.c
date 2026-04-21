// Original: chatGetGlobalKeys
// Cleaned: chatGetGlobalKeys
// Address: 0x0810AC00


void chatGetGlobalKeys(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    if ((param_2 == (int *)0x0) || ((char)*param_2 == '\0')) {
      param_2 = param_1 + 0x59;
    }
    uVar1 = ciRandomCookie();
    ciSendGetKey(param_1,param_2,uVar1,param_3,param_4);
    uVar1 = ciAddGETKEYFilter(param_1,uVar1,param_3,param_4,(char)*param_2 == '#',param_5,param_6);
    while (param_7 != 0) {
      ciThink(param_1,uVar1,param_7,param_7);
      msleep(10);
      param_7 = ciCheckForID(param_1,uVar1);
    }
  }
  return;
}

