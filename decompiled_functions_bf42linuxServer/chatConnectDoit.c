// Original: chatConnectDoit
// Cleaned: chatConnectDoit
// Address: 0x081095A0


int * chatConnectDoit(char *param_1,int param_2,char *param_3,char *param_4,char *param_5,
                     int *param_6,int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int *piVar1;
  int *__s;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  SocketStartUp();
  __s = malloc(0x39c);
  if (__s != (int *)0x0) {
    memset(__s,0,0x39c);
    strcpy((char *)(__s + 0x59),param_3);
    if (param_4 != (char *)0x0) {
      strcpy((char *)(__s + 0x99),param_4);
    }
    pcVar4 = param_4;
    pcVar5 = param_4;
    strcpy((char *)(__s + 0x79),param_5);
    pcVar3 = param_1;
    strcpy((char *)(__s + 0xba),param_1);
    __s[1] = 1;
    __s[0xda] = param_2;
    __s[0xe4] = 1;
    iVar2 = *param_6;
    __s[0xe6] = 0;
    __s[0xdb] = iVar2;
    __s[0xdc] = param_6[1];
    __s[0xdd] = param_6[2];
    __s[0xde] = param_6[3];
    __s[0xdf] = param_6[4];
    iVar2 = ciInitChannels(__s,pcVar3,pcVar4,pcVar5);
    if (iVar2 != 0) {
      iVar2 = ciInitCallbacks(__s);
      if (iVar2 != 0) {
        piVar1 = __s + 7;
        iVar2 = ciSocketInit(piVar1);
        if (iVar2 != 0) {
          iVar2 = ciSocketConnect(piVar1,param_1,param_2,param_4);
          if (iVar2 != 0) {
            __s[3] = param_7;
            __s[4] = param_8;
            __s[5] = param_9;
            __s[6] = param_10;
            if (param_8 == 0) {
              ciSendNickAndUser(__s);
            }
            else {
              ciSocketSendf(piVar1,"USRIP",param_8,param_8);
            }
            if (param_11 == 0) {
              return __s;
            }
            do {
              ciThink(__s,0,param_4,param_4);
              msleep(10);
            } while (__s[1] != 0);
            if (*__s != 0) {
              return __s;
            }
            chatDisconnect(__s);
            return (int *)0x0;
          }
          ciSocketDisconnect(piVar1);
        }
        ciCleanupCallbacks(__s);
      }
      ciCleanupChannels(__s);
    }
    free(__s);
    SocketShutDown();
  }
  return (int *)0x0;
}

