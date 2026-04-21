// Original: ServerListUpdate2
// Cleaned: ServerListUpdate2
// Address: 0x08117540


int ServerListUpdate2(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*param_1 == 0) {
    param_1[0x24] = param_4;
    iVar1 = CreateServerListSocket(param_1);
    if (iVar1 == 0) {
      iVar1 = SendListRequest(param_1,param_3,extraout_ECX,extraout_ECX);
      if (iVar1 == 0) {
        if (1 < param_4 - 6U) {
          iVar1 = InitUpdateList(param_1);
        }
        if (iVar1 == 0) {
          param_1[0x1c] = 0;
          param_1[0x1d] = 0;
          iVar1 = ServerListCount(param_1);
          param_1[0x157] = -1;
          param_1[0x26] = iVar1;
          if (param_2 == 0) {
            DoSyncLoop(param_1);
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

