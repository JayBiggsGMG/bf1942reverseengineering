/*
 * Program: Battlefield 1942
 * Function: FUN_00791f7c
 * Entry: 00791f7c
 * Naming: address-based
 */


ulonglong FUN_00791f7c(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  
  if (*(byte *)(param_1 + 5) == 0) {
    return (ulonglong)(LZCOUNT((uint)*(byte *)(param_2 + 5)) << 0x20) >> 0x25;
  }
  if (*(char *)(param_2 + 5) == '\0') {
    return (ulonglong)(LZCOUNT((uint)*(byte *)(param_1 + 5)) << 0x20) >> 0x25;
  }
  if (*(short *)(param_1 + 2) != *(short *)(param_2 + 2)) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 4);
  bVar2 = bVar1;
  if (*(byte *)(param_2 + 4) < bVar1) {
    bVar2 = *(byte *)(param_2 + 4);
  }
  uVar4 = (ulonglong)bVar2;
  iVar5 = 0;
  if (bVar2 != 0) {
    do {
      if (*(char *)(param_1 + iVar5 + 5) != *(char *)(param_2 + iVar5 + 5)) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (bVar2 == bVar1) {
    param_1 = param_2;
  }
  iVar3 = (uint)*(byte *)(param_1 + 4) - iVar5;
  if (iVar5 < (int)(uint)*(byte *)(param_1 + 4)) {
    do {
      if (*(char *)(param_1 + iVar5 + 5) != '\0') {
        return 0;
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 1;
}


