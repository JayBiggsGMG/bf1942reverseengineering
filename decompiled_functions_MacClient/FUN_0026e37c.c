/*
 * Program: Battlefield 1942
 * Function: FUN_0026e37c
 * Entry: 0026e37c
 * Naming: address-based
 */


void FUN_0026e37c(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  
  iVar5 = 0;
  iVar7 = 0;
  uVar4 = 0;
  if (param_3 != 0) {
    if ((8 < ((ulonglong)(param_3 + 3) << 0x20) >> 0x22) &&
       (uVar12 = ((ulonglong)(param_3 - 1) << 0x20) >> 0x25, param_3 != 0x20)) {
      do {
        iVar3 = param_2 + uVar4;
        iVar11 = iVar5 + 3;
        *(uint *)(param_1 + iVar7) =
             (uint)*(byte *)(iVar3 + 3) << 0x18 |
             (uint)*(byte *)(iVar3 + 1) << 8 |
             (uint)*(byte *)(iVar3 + 2) << 0x10 | (uint)*(byte *)(param_2 + uVar4);
        iVar10 = iVar5 + 4;
        iVar9 = iVar5 + 5;
        *(uint *)(param_1 + (iVar5 + 1) * 4) =
             (uint)*(byte *)(iVar3 + 7) << 0x18 | (uint)*(byte *)(iVar3 + 6) << 0x10 |
             (uint)CONCAT11(*(undefined1 *)(iVar3 + 5),*(undefined1 *)(iVar3 + 4));
        iVar8 = iVar5 + 6;
        iVar2 = iVar5 + 7;
        *(uint *)(param_1 + (iVar5 + 2) * 4) =
             (uint)*(byte *)(iVar3 + 0xb) << 0x18 | (uint)*(byte *)(iVar3 + 10) << 0x10 |
             (uint)CONCAT11(*(undefined1 *)(iVar3 + 9),*(undefined1 *)(iVar3 + 8));
        iVar5 = iVar5 + 8;
        iVar7 = iVar7 + 0x20;
        uVar4 = uVar4 + 0x20;
        *(uint *)(param_1 + iVar11 * 4) =
             (uint)*(byte *)(iVar3 + 0xf) << 0x18 | (uint)*(byte *)(iVar3 + 0xe) << 0x10 |
             (uint)CONCAT11(*(undefined1 *)(iVar3 + 0xd),*(undefined1 *)(iVar3 + 0xc));
        *(uint *)(param_1 + iVar10 * 4) =
             (uint)*(byte *)(iVar3 + 0x13) << 0x18 | (uint)*(byte *)(iVar3 + 0x12) << 0x10 |
             (uint)CONCAT11(*(undefined1 *)(iVar3 + 0x11),*(undefined1 *)(iVar3 + 0x10));
        *(uint *)(param_1 + iVar9 * 4) =
             (uint)*(byte *)(iVar3 + 0x17) << 0x18 | (uint)*(byte *)(iVar3 + 0x16) << 0x10 |
             (uint)CONCAT11(*(undefined1 *)(iVar3 + 0x15),*(undefined1 *)(iVar3 + 0x14));
        *(uint *)(param_1 + iVar8 * 4) =
             (uint)*(byte *)(iVar3 + 0x1b) << 0x18 | (uint)*(byte *)(iVar3 + 0x1a) << 0x10 |
             (uint)CONCAT11(*(undefined1 *)(iVar3 + 0x19),*(undefined1 *)(iVar3 + 0x18));
        *(uint *)(param_1 + iVar2 * 4) =
             (uint)*(byte *)(iVar3 + 0x1f) << 0x18 | (uint)*(byte *)(iVar3 + 0x1e) << 0x10 |
             (uint)CONCAT11(*(undefined1 *)(iVar3 + 0x1d),*(undefined1 *)(iVar3 + 0x1c));
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar12 = ((ulonglong)((param_3 + 3) - uVar4) << 0x20) >> 0x22;
    puVar6 = (uint *)(param_1 + iVar5 * 4);
    if (uVar4 < param_3) {
      do {
        iVar5 = param_2 + uVar4;
        pbVar1 = (byte *)(param_2 + uVar4);
        uVar4 = uVar4 + 4;
        *puVar6 = (uint)*(byte *)(iVar5 + 3) << 0x18 |
                  (uint)*(byte *)(iVar5 + 1) << 8 |
                  (uint)*(byte *)(iVar5 + 2) << 0x10 | (uint)*pbVar1;
        puVar6 = puVar6 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  return;
}


