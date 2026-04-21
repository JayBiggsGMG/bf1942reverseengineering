// Original: ghiEnumConnections
// Cleaned: ghiEnumConnections
// Address: 0x080F8130


void ghiEnumConnections(code *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (ghiNumConnections < 1) {
    return;
  }
  ghiLock();
  iVar3 = 0;
  iVar2 = ghiConnectionsLen;
  if (0 < ghiConnectionsLen) {
    do {
      piVar1 = *(int **)(ghiConnections + iVar3 * 4);
      if (*piVar1 != 0) {
        (*param_1)(piVar1);
        iVar2 = ghiConnectionsLen;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  ghiUnlock();
  return;
}

