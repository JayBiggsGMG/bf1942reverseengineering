// Original: chatEnterChannel
// Cleaned: chatEnterChannel
// Address: 0x08109C40


void chatEnterChannel(int *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    if (param_3 == (undefined1 *)0x0) {
      param_3 = &DAT_08663f96;
    }
    ciSocketSendf(param_1 + 7,"JOIN %s %s",param_2,param_3);
    uVar1 = ciAddJOINFilter(param_1,param_2,param_5,param_6,param_4,param_3);
    ciChannelEntering(param_1,param_2);
    while (param_7 != 0) {
      ciThink(param_1,uVar1,param_7,param_7);
      msleep(10);
      param_7 = ciCheckForID(param_1,uVar1);
    }
  }
  return;
}

