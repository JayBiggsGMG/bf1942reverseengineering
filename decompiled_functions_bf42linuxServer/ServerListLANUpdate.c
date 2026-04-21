// Original: ServerListLANUpdate
// Cleaned: ServerListLANUpdate
// Address: 0x08117600


int __regparm2
ServerListLANUpdate(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  if (*param_3 == 0) {
    iVar1 = InitUpdateList(param_3);
    if (iVar1 == 0) {
      iVar1 = CreateServerListLANSocket(param_3);
      if (iVar1 == 0) {
        iVar1 = SendBroadcastRequest(param_3,param_5,param_6,param_7,param_2);
        if (iVar1 == 0) {
          param_3[0x1c] = 0;
          param_3[0x1d] = 0;
          if (param_4 == 0) {
            DoSyncLoop(param_3);
          }
          iVar1 = 0;
        }
      }
    }
  }
  else {
    iVar1 = 4;
  }
  return iVar1;
}

