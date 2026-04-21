/*
 * Program: Battlefield 1942
 * Function: FUN_00792068
 * Entry: 00792068
 * Naming: address-based
 */


ulonglong FUN_00792068(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  
  if (*(char *)(param_1 + 5) == '\0') {
    return (-(ulonglong)*(byte *)(param_2 + 5) << 0x20) >> 0x3f;
  }
  if (*(char *)(param_2 + 5) == '\0') {
    return 0;
  }
  uVar5 = *(ushort *)(param_2 + 2);
  if (*(ushort *)(param_1 + 2) != uVar5) {
    uVar6 = uVar5 ^ *(ushort *)(param_1 + 2);
    return (ulonglong)
           ((longlong)((int)(short)uVar6 >> 1) - (longlong)(short)(uVar6 & uVar5) << 0x20) >> 0x3f;
  }
  bVar1 = *(byte *)(param_1 + 4);
  bVar2 = bVar1;
  if (*(byte *)(param_2 + 4) < bVar1) {
    bVar2 = *(byte *)(param_2 + 4);
  }
  uVar8 = (ulonglong)bVar2;
  iVar9 = 0;
  if (bVar2 != 0) {
    do {
      bVar3 = *(byte *)(param_2 + iVar9 + 5);
      bVar4 = *(byte *)(param_1 + iVar9 + 5);
      if (bVar4 < bVar3) {
        return 1;
      }
      if (bVar3 < bVar4) {
        return 0;
      }
      iVar9 = iVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (bVar2 == bVar1) {
    iVar7 = (uint)*(byte *)(param_2 + 4) - iVar9;
    if (iVar9 < (int)(uint)*(byte *)(param_2 + 4)) {
      do {
        if (*(char *)(param_2 + iVar9 + 5) != '\0') {
          return 1;
        }
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  return 0;
}


