// Original: chatKickUser
// Cleaned: chatKickUser
// Address: 0x0810A740


void chatKickUser(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  if (*param_1 != 0) {
    if (param_4 == (undefined1 *)0x0) {
      param_4 = &DAT_08663f96;
    }
    ciSocketSendf(param_1 + 7,"KICK %s %s :%s",param_2,param_3,param_4);
  }
  return;
}

