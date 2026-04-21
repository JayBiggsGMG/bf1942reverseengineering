// Original: ghiDoConnecting
// Cleaned: ghiDoConnecting
// Address: 0x080F9F00


void ghiDoConnecting(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_EDX;
  int local_24;
  int local_20;
  sockaddr local_1c;
  
  if (*(int *)(param_1 + 0x40) == -1) {
    iVar1 = socket(2,1,6);
    *(int *)(param_1 + 0x40) = iVar1;
    if ((iVar1 != -1) && (iVar1 = SetSockBlocking(iVar1,0,extraout_EDX,extraout_EDX), iVar1 != 0)) {
      iVar1 = *(int *)(param_1 + 0xf4);
      if (iVar1 != 0) {
        SetReceiveBufferSize(*(undefined4 *)(param_1 + 0x40),ghiThrottleBufferSize,iVar1,iVar1);
      }
      local_1c.sa_data[6] = '\0';
      local_1c.sa_data[7] = '\0';
      local_1c.sa_data[8] = '\0';
      local_1c.sa_data[9] = '\0';
      local_1c.sa_data[10] = '\0';
      local_1c.sa_data[0xb] = '\0';
      local_1c.sa_data[0xc] = '\0';
      local_1c.sa_data[0xd] = '\0';
      local_1c.sa_data._0_2_ = *(undefined2 *)(param_1 + 0x1c);
      local_1c.sa_family = 2;
      local_1c.sa_data._2_4_ = *(undefined4 *)(param_1 + 0x18);
      iVar1 = connect(*(int *)(param_1 + 0x40),&local_1c,0x10);
      if (iVar1 == -1) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        if ((iVar1 != 0xb) && (iVar1 != 0x73)) {
          *(undefined4 *)(param_1 + 0xbc) = 1;
          *(undefined4 *)(param_1 + 0x30) = 6;
          goto LAB_080f9f4d;
        }
      }
      goto LAB_080f9f10;
    }
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0x30) = 5;
  }
  else {
LAB_080f9f10:
    iVar1 = ghiSocketSelect(*(undefined4 *)(param_1 + 0x40),0,&local_24,&local_20);
    if ((iVar1 != 0) && (local_20 == 0)) {
      if (local_24 == 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0xc) = 2;
      ghiCallProgressCallback(param_1,0,0,local_24);
      return;
    }
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0x30) = 6;
    if (iVar1 != 0) {
      return;
    }
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
LAB_080f9f4d:
  *(int *)(param_1 + 0x44) = iVar1;
  return;
}

