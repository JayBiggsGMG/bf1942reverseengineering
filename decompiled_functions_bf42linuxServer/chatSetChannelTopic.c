// Original: chatSetChannelTopic
// Cleaned: chatSetChannelTopic
// Address: 0x08109DF0


void __regparm1
chatSetChannelTopic(undefined4 param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  if (*param_2 != 0) {
    if (param_4 == (undefined1 *)0x0) {
      param_4 = &DAT_08663f96;
    }
    ciSocketSendf(param_2 + 7,"TOPIC %s :%s",param_3,param_4,param_1,param_1);
  }
  return;
}

