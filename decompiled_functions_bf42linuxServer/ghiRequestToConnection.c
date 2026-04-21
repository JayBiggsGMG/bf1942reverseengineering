// Original: ghiRequestToConnection
// Cleaned: ghiRequestToConnection
// Address: 0x080F80F0


uint __regparm1 ghiRequestToConnection(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((-1 < param_2) && (param_2 < ghiConnectionsLen)) {
    ghiLock(param_1);
    piVar1 = *(int **)(ghiConnections + param_2 * 4);
    uVar2 = (uint)piVar1 & (*piVar1 == 0) - 1;
    ghiUnlock();
  }
  return uVar2;
}

