// Original: _lzo1x_decompress_asm_fast_safe
// Cleaned: fast::safe
// Address: 0x08119200


undefined8 __regparm2
_lzo1x_decompress_asm_fast_safe
          (undefined4 param_1,undefined4 param_2,byte *param_3,int param_4,undefined4 *param_5,
          int *param_6)

{
  ushort *puVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  ushort *puVar13;
  ushort *puVar14;
  undefined4 *puVar15;
  
  puVar4 = (ushort *)(param_3 + param_4 + -3);
  puVar5 = (undefined4 *)((int)param_5 + *param_6);
  puVar13 = (ushort *)(param_3 + 1);
  bVar3 = *param_3;
  puVar15 = param_5;
  if (bVar3 < 0x12) goto LAB_0811926d;
  uVar6 = (uint)(byte)(bVar3 - 0xe);
LAB_08119278:
  if ((undefined4 *)((int)puVar15 + (uVar6 - 3)) <= puVar5) {
    if (puVar4 < (ushort *)((int)puVar13 + (uVar6 - 3))) {
LAB_0811949b:
      iVar9 = 4;
      goto LAB_08119477;
    }
    uVar8 = uVar6 >> 2;
    uVar6 = (uVar6 ^ 3) & 3;
    do {
      uVar2 = *(undefined4 *)puVar13;
      puVar13 = puVar13 + 2;
      *puVar15 = uVar2;
      puVar15 = puVar15 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    pbVar12 = (byte *)((int)puVar13 - uVar6);
    puVar15 = (undefined4 *)((int)puVar15 - uVar6);
    bVar3 = *pbVar12;
    uVar6 = (uint)bVar3;
    puVar13 = (ushort *)(pbVar12 + 1);
    if (0xf < bVar3) goto LAB_081192e8;
    if ((undefined4 *)((int)puVar15 + 3U) <= puVar5) {
      puVar14 = (ushort *)(pbVar12 + 2);
      puVar10 = (undefined4 *)
                ((int)puVar15 + (-0x801 - ((uint)(bVar3 >> 2) + (uint)(byte)*puVar13 * 4)));
      if (param_5 <= puVar10) {
        *puVar15 = *puVar10;
        puVar10 = (undefined4 *)((int)puVar15 + 3);
LAB_0811937d:
        uVar8 = (byte)puVar14[-1] & 3;
        puVar15 = puVar10;
        if (((byte)puVar14[-1] & 3) == 0) {
          if (puVar4 < puVar14) goto LAB_0811949b;
          bVar3 = (byte)*puVar14;
          puVar13 = (ushort *)((int)puVar14 + 1);
LAB_0811926d:
          uVar6 = (uint)bVar3;
          if (bVar3 < 0x10) goto code_r0x08119271;
        }
        else {
          if (puVar5 < (undefined4 *)((int)puVar10 + uVar8)) goto LAB_081194a2;
          if (puVar4 < (ushort *)((int)puVar14 + uVar8)) goto LAB_0811949b;
          *puVar10 = *(undefined4 *)puVar14;
          puVar15 = (undefined4 *)((int)puVar10 + uVar8);
          uVar6 = (uint)*(byte *)((int)puVar14 + uVar8);
          puVar13 = (ushort *)((byte *)((int)puVar14 + uVar8) + 1);
        }
LAB_081192e8:
        bVar3 = (byte)uVar6;
        if (bVar3 < 0x40) {
          if (0x1f < bVar3) {
            iVar9 = 0;
            puVar14 = puVar13;
            if ((uVar6 & 0x1f) == 0) {
              while( true ) {
                puVar13 = (ushort *)((int)puVar14 + 1);
                if ((byte)*puVar14 != 0) break;
                iVar9 = iVar9 + 0xff;
                puVar1 = puVar14 + 2;
                puVar14 = puVar13;
                if (puVar4 < puVar1) goto LAB_0811949b;
              }
              uVar8 = iVar9 + 0x24 + (uint)(byte)*puVar14;
            }
            else {
              uVar8 = (uVar6 & 0x1f) + 5;
            }
            puVar14 = puVar13 + 1;
            puVar11 = (undefined4 *)((int)puVar15 + (-1 - (uint)(*puVar13 >> 2)));
            if (*puVar13 >> 2 < 3) goto LAB_081193b8;
            goto LAB_08119352;
          }
          if (0xf < bVar3) {
            iVar9 = 0;
            puVar14 = puVar13;
            if ((uVar6 & 7) == 0) {
              while( true ) {
                puVar13 = (ushort *)((int)puVar14 + 1);
                if ((byte)*puVar14 != 0) break;
                iVar9 = iVar9 + 0xff;
                puVar1 = puVar14 + 2;
                puVar14 = puVar13;
                if (puVar4 < puVar1) goto LAB_0811949b;
              }
              uVar8 = (byte)*puVar14 + 0xc + iVar9;
            }
            else {
              uVar8 = (uVar6 & 7) + 5;
            }
            uVar6 = CONCAT22((short)(((uVar6 & 8) << 0xd) >> 0x10),*puVar13);
            puVar14 = puVar13 + 1;
            uVar7 = uVar6 >> 2;
            if (uVar7 != 0) {
              puVar11 = (undefined4 *)((int)puVar15 + (-0x4000 - uVar7));
              goto LAB_08119352;
            }
            iVar9 = CONCAT31((uint3)(uVar6 >> 10),uVar8 != 6);
            if (puVar5 < puVar15) goto LAB_081194a2;
            if (param_3 + param_4 < puVar14) goto LAB_0811949b;
            if (puVar14 < param_3 + param_4) {
              iVar9 = 8;
            }
            goto LAB_08119477;
          }
          if (puVar5 < (undefined4 *)((int)puVar15 + 2U)) goto LAB_081194a2;
          puVar14 = (ushort *)((int)puVar13 + 1);
          puVar10 = (undefined4 *)((int)puVar15 + (-1 - ((uVar6 >> 2) + (uint)(byte)*puVar13 * 4)));
          if (puVar10 < param_5) goto LAB_081194a9;
          *(undefined1 *)puVar15 = *(undefined1 *)puVar10;
          *(undefined1 *)((int)puVar15 + 1) = *(undefined1 *)((int)puVar10 + 1);
          puVar10 = (undefined4 *)((int)puVar15 + 2);
        }
        else {
          uVar7 = (uVar6 >> 2 & 7) + (uint)(byte)*puVar13 * 8;
          puVar14 = (ushort *)((int)puVar13 + 1);
          puVar11 = (undefined4 *)((int)puVar15 + (-1 - uVar7));
          uVar8 = (uVar6 >> 5) + 4;
          if (uVar7 < 3) {
LAB_081193b8:
            if (puVar11 < param_5) goto LAB_081194a9;
            if (puVar5 < (undefined4 *)((int)puVar15 + (uVar8 - 3))) goto LAB_081194a2;
            puVar10 = puVar15;
            for (iVar9 = uVar8 - 3; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(undefined1 *)puVar10 = *(undefined1 *)puVar11;
              puVar11 = (undefined4 *)((int)puVar11 + 1);
              puVar10 = (undefined4 *)((int)puVar10 + 1);
            }
          }
          else {
LAB_08119352:
            if (puVar11 < param_5) goto LAB_081194a9;
            puVar10 = (undefined4 *)((int)puVar15 + (uVar8 - 3));
            uVar8 = uVar8 >> 2;
            if (puVar5 < puVar10) goto LAB_081194a2;
            do {
              uVar2 = *puVar11;
              puVar11 = puVar11 + 1;
              *puVar15 = uVar2;
              puVar15 = puVar15 + 1;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
        }
        goto LAB_0811937d;
      }
LAB_081194a9:
      iVar9 = 6;
      goto LAB_08119477;
    }
  }
LAB_081194a2:
  iVar9 = 5;
LAB_08119477:
  *param_6 = (int)puVar15 - (int)param_5;
  return CONCAT44(param_2,-iVar9);
code_r0x08119271:
  iVar9 = 0;
  puVar14 = puVar13;
  if (bVar3 == 0) {
    while( true ) {
      puVar13 = (ushort *)((int)puVar14 + 1);
      if ((byte)*puVar14 != 0) break;
      puVar1 = (ushort *)((int)puVar14 + iVar9 + 0x112);
      iVar9 = iVar9 + 0xff;
      puVar14 = puVar13;
      if (puVar4 < puVar1) goto LAB_0811949b;
    }
    uVar6 = iVar9 + 0x15 + (uint)(byte)*puVar14;
  }
  else {
    uVar6 = uVar6 + 6;
  }
  goto LAB_08119278;
}

