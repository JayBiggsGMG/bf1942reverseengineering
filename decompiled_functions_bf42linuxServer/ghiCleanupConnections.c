// Original: ghiCleanupConnections
// Cleaned: ghiCleanupConnections
// Address: 0x080F8270


void ghiCleanupConnections(void)

{
  int iVar1;
  int iVar2;
  
  if (ghiConnections != (void *)0x0) {
    iVar2 = 0;
    ghiEnumConnections(ghiFreeConnection);
    if (0 < ghiConnectionsLen) {
      do {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        free(*(void **)((int)ghiConnections + iVar1));
      } while (iVar2 < ghiConnectionsLen);
    }
    free(ghiConnections);
    ghiConnections = (void *)0x0;
    ghiConnectionsLen = 0;
    ghiNumConnections = 0;
  }
  return;
}

