// Original: ghttpSetThrottle
// Cleaned: ghttpSetThrottle
// Address: 0x080F8E00


void ghttpSetThrottle(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ghiRequestToConnection(param_1);
  if ((iVar1 != 0) && (*(undefined4 *)(iVar1 + 0xf4) = param_2, *(int *)(iVar1 + 0x40) != -1)) {
    SetReceiveBufferSize();
    return;
  }
  return;
}

