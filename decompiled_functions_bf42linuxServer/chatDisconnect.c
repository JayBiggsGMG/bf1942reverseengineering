// Original: chatDisconnect
// Cleaned: chatDisconnect
// Address: 0x08109890


void chatDisconnect(int *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  ciCleanupFilters(param_1);
  if ((param_1[2] == 0) && ((code *)param_1[0xdc] != (code *)0x0)) {
    (*(code *)param_1[0xdc])(param_1,&DAT_08663f96,param_1[0xdf],extraout_ECX);
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    ciSocketSend(param_1 + 7,"QUIT :Later!",iVar1,iVar1);
    ciSocketThink(param_1 + 7);
  }
  ciCleanupChannels(param_1);
  ciCleanupCallbacks(param_1);
  ciSocketDisconnect(param_1 + 7);
  free(param_1);
  SocketShutDown();
  return;
}

