// Original: ciSocketThinkRecv
// Cleaned: ciSocketThinkRecv
// Address: 0x0810B610


void ciSocketThinkRecv(int *param_1)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 extraout_ECX;
  int local_10;
  
  while( true ) {
    ciSocketSelect(*param_1,&local_10,0,0);
    if (local_10 == 0) {
      return;
    }
    iVar1 = ciBufferPreAppend(param_1 + 0x42,0x1000,extraout_ECX,extraout_ECX);
    if (iVar1 == 0) break;
    sVar2 = recv(*param_1,(void *)(param_1[0x43] + param_1[0x42]),0x1000,0);
    if (sVar2 < 1) {
      param_1[1] = 2;
      return;
    }
    iVar1 = param_1[0x43];
    param_1[0x43] = iVar1 + sVar2;
    *(undefined1 *)(iVar1 + sVar2 + param_1[0x42]) = 0;
  }
  return;
}

