// Original: chatLeaveChannel
// Cleaned: chatLeaveChannel
// Address: 0x08109CD0


void chatLeaveChannel(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  if (*param_1 != 0) {
    if (param_3 == (undefined1 *)0x0) {
      param_3 = &DAT_08663f96;
    }
    ciSocketSendf(param_1 + 7,"PART %s :%s",param_2,param_3);
    ciChannelLeft();
    return;
  }
  return;
}

