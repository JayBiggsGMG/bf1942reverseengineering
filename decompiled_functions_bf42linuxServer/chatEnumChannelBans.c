// Original: chatEnumChannelBans
// Cleaned: chatEnumChannelBans
// Address: 0x0810A240


void chatEnumChannelBans(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        int param_5)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    ciSocketSendf(param_1 + 7,"MODE %s +b",param_2,*param_1);
    uVar1 = ciAddGETBANFilter(param_1,param_2,param_3,param_4);
    while (param_5 != 0) {
      ciThink(param_1,uVar1,param_5,param_5);
      msleep(10);
      param_5 = ciCheckForID(param_1,uVar1);
    }
  }
  return;
}

