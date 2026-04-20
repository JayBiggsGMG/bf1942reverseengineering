/*
 * Program: Battlefield 1942
 * Function: FUN_00365a38
 * Entry: 00365a38
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00365be4) */
/* WARNING: Removing unreachable block (ram,0x00365be8) */

void FUN_00365a38(int param_1)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  
  lVar13 = 0;
  iVar11 = 0x1c;
  uVar12 = (ulonglong)*(ushort *)(param_1 + 0x8c) + (ulonglong)*(ushort *)(param_1 + 0x90) +
           (ulonglong)*(ushort *)(param_1 + 0x94) + (ulonglong)*(ushort *)(param_1 + 0x98) +
           (ulonglong)*(ushort *)(param_1 + 0x9c) + (ulonglong)*(ushort *)(param_1 + 0xa0) +
           (ulonglong)*(ushort *)(param_1 + 0xa4);
  lVar10 = 0xf;
  do {
    iVar2 = param_1 + iVar11;
    iVar3 = param_1 + iVar11;
    iVar4 = param_1 + iVar11;
    iVar5 = param_1 + iVar11;
    iVar6 = param_1 + iVar11;
    iVar7 = param_1 + iVar11;
    iVar8 = param_1 + iVar11;
    iVar9 = param_1 + iVar11;
    iVar11 = iVar11 + 0x20;
    lVar13 = lVar13 + (ulonglong)*(ushort *)(iVar2 + 0x8c) + (ulonglong)*(ushort *)(iVar3 + 0x90) +
             (ulonglong)*(ushort *)(iVar4 + 0x94) + (ulonglong)*(ushort *)(iVar5 + 0x98) +
             (ulonglong)*(ushort *)(iVar6 + 0x9c) + (ulonglong)*(ushort *)(iVar7 + 0xa0) +
             (ulonglong)*(ushort *)(iVar8 + 0xa4) + (ulonglong)*(ushort *)(iVar9 + 0xa8);
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  lVar10 = 1;
  do {
    iVar2 = param_1 + iVar11;
    iVar11 = iVar11 + 4;
    lVar13 = lVar13 + (ulonglong)*(ushort *)(iVar2 + 0x8c);
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  iVar11 = 0x200;
  lVar10 = 0x10;
  do {
    iVar2 = param_1 + iVar11;
    iVar3 = param_1 + iVar11;
    iVar4 = param_1 + iVar11;
    iVar5 = param_1 + iVar11;
    iVar6 = param_1 + iVar11;
    iVar7 = param_1 + iVar11;
    iVar8 = param_1 + iVar11;
    iVar9 = param_1 + iVar11;
    iVar11 = iVar11 + 0x20;
    uVar12 = uVar12 + *(ushort *)(iVar2 + 0x8c) + (ulonglong)*(ushort *)(iVar3 + 0x90) +
             (ulonglong)*(ushort *)(iVar4 + 0x94) + (ulonglong)*(ushort *)(iVar5 + 0x98) +
             (ulonglong)*(ushort *)(iVar6 + 0x9c) + (ulonglong)*(ushort *)(iVar7 + 0xa0) +
             (ulonglong)*(ushort *)(iVar8 + 0xa4) + (ulonglong)*(ushort *)(iVar9 + 0xa8);
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  uVar1 = (ulonglong)(lVar13 << 0x20) >> 0x22;
  *(byte *)(param_1 + 0x1c) =
       (byte)((uVar1 | ~uVar12) - ((uVar1 - uVar12 << 0x20) >> 0x21) >> 0x18) >> 7;
  return;
}


