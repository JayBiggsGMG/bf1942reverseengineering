// Original: ghiFindFreeSlot
// Cleaned: ghiFindFreeSlot
// Address: 0x080F7D30


int ghiFindFreeSlot(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  
  iVar3 = ghiConnectionsLen;
  iVar8 = 0;
  if (0 < ghiConnectionsLen) {
    do {
      if (**(int **)((int)ghiConnections + iVar8 * 4) == 0) {
        return iVar8;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < ghiConnectionsLen);
  }
  iVar8 = ghiConnectionsLen + 4;
  pvVar5 = realloc(ghiConnections,iVar8 * 4);
  iVar7 = -1;
  iVar4 = ghiConnectionsLen;
  pvVar6 = pvVar5;
  iVar2 = iVar3;
  if (pvVar5 != (void *)0x0) {
    for (; ghiConnections = pvVar6, iVar7 = iVar3, iVar4 = iVar8, iVar2 < iVar8; iVar2 = iVar2 + 1)
    {
      pvVar6 = malloc(0x118);
      *(void **)((int)pvVar5 + iVar2 * 4) = pvVar6;
      pvVar5 = ghiConnections;
      puVar1 = *(undefined4 **)((int)ghiConnections + iVar2 * 4);
      if (puVar1 == (undefined4 *)0x0) {
        while (iVar2 = iVar2 + -1, iVar3 <= iVar2) {
          free(*(void **)((int)ghiConnections + iVar2 * 4));
        }
        return -1;
      }
      *puVar1 = 0;
      pvVar6 = ghiConnections;
    }
  }
  ghiConnectionsLen = iVar4;
  return iVar7;
}

