// Original: chatSetChannelGroup
// Cleaned: chatSetChannelGroup
// Address: 0x0810A310


void __regparm1
chatSetChannelGroup(undefined4 param_1,int *param_2,undefined4 param_3,char *param_4)

{
  if (((*param_2 != 0) && (param_4 != (char *)0x0)) && (*param_4 != '\0')) {
    ciSocketSendf(param_2 + 7,"SETGROUP %s %s",param_3,param_4,param_1,param_1);
  }
  return;
}

