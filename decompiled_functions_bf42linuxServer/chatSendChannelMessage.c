// Original: chatSendChannelMessage
// Cleaned: chatSendChannelMessage
// Address: 0x08109D20


void chatSendChannelMessage(int *param_1,undefined4 param_2,char *param_3,int param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 local_2c;
  int *local_28;
  char *local_24;
  int local_20;
  
  if (((*param_1 != 0) && (param_3 != (char *)0x0)) && (*param_3 != '\0')) {
    if (param_4 == 0) {
      pcVar2 = "PRIVMSG %s :%s";
    }
    else if (param_4 == 1) {
      pcVar2 = "PRIVMSG %s :\x01ACTION %s\x01";
    }
    else if (param_4 == 2) {
      pcVar2 = "NOTICE %s :%s";
    }
    else if (param_4 == 3) {
      pcVar2 = "UTM %s :%s";
    }
    else {
      if (param_4 != 4) {
        return;
      }
      pcVar2 = "ATM %s :%s";
    }
    ciSocketSendf(param_1 + 7,pcVar2,param_2,param_3);
    puVar1 = (undefined4 *)ciGetChannelCallbacks(param_1,param_2);
    if (puVar1 != (undefined4 *)0x0) {
      local_28 = param_1 + 0x59;
      local_24 = param_3;
      local_20 = param_4;
      local_2c = param_2;
      ciAddCallback_(param_1,4,*puVar1,&local_2c,puVar1[0xb],0,param_2,0x10);
    }
  }
  return;
}

