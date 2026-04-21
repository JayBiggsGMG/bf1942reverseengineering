// Original: _lzo1x_decompress_asm_fast
// Cleaned: asm::fast
// Address: 0x08119040


undefined8 __regparm2
_lzo1x_decompress_asm_fast
          (undefined4 param_1,undefined4 param_2,byte *param_3,int param_4,undefined4 *param_5,
          int *param_6)

{
  undefined4 uVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  ushort *puVar11;
  ushort *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  puVar11 = (ushort *)(param_3 + 1);
  bVar3 = *param_3;
  puVar13 = param_5;
  if (bVar3 < 0x12) goto LAB_0811907b;
  uVar4 = (uint)(byte)(bVar3 - 0xe);
LAB_08119086:
  uVar6 = uVar4 >> 2;
  uVar4 = (uVar4 ^ 3) & 3;
  do {
    uVar1 = *(undefined4 *)puVar11;
    puVar11 = puVar11 + 2;
    *puVar13 = uVar1;
    puVar13 = puVar13 + 1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  pbVar10 = (byte *)((int)puVar11 - uVar4);
  puVar13 = (undefined4 *)((int)puVar13 - uVar4);
  bVar3 = *pbVar10;
  uVar4 = (uint)bVar3;
  puVar11 = (ushort *)(pbVar10 + 1);
  if (0xf < bVar3) goto LAB_081190c0;
  puVar12 = (ushort *)(pbVar10 + 2);
  *puVar13 = *(undefined4 *)
              ((int)puVar13 + (-0x801 - ((uint)(bVar3 >> 2) + (uint)(byte)*puVar11 * 4)));
  puVar14 = (undefined4 *)((int)puVar13 + 3);
LAB_0811912e:
  uVar4 = (byte)puVar12[-1] & 3;
  if (((byte)puVar12[-1] & 3) == 0) {
    bVar3 = (byte)*puVar12;
    puVar11 = (ushort *)((int)puVar12 + 1);
    puVar13 = puVar14;
LAB_0811907b:
    uVar4 = (uint)bVar3;
    if (bVar3 < 0x10) goto code_r0x0811907f;
  }
  else {
    pbVar10 = (byte *)((int)puVar12 + uVar4);
    *puVar14 = *(undefined4 *)puVar12;
    puVar13 = (undefined4 *)((int)puVar14 + uVar4);
    uVar4 = (uint)*pbVar10;
    puVar11 = (ushort *)(pbVar10 + 1);
  }
LAB_081190c0:
  bVar3 = (byte)uVar4;
  if (bVar3 < 0x40) {
    if (0x1f < bVar3) {
      iVar7 = 0;
      if ((uVar4 & 0x1f) == 0) {
        while( true ) {
          uVar2 = *puVar11;
          puVar11 = (ushort *)((int)puVar11 + 1);
          if ((byte)uVar2 != 0) break;
          iVar7 = iVar7 + 0xff;
        }
        uVar6 = iVar7 + 0x24 + (uint)(byte)uVar2;
      }
      else {
        uVar6 = (uVar4 & 0x1f) + 5;
      }
      puVar12 = puVar11 + 1;
      puVar8 = (undefined4 *)((int)puVar13 + (-1 - (uint)(*puVar11 >> 2)));
      if (*puVar11 >> 2 < 3) goto LAB_08119150;
      goto LAB_08119116;
    }
    if (0xf < bVar3) {
      iVar7 = 0;
      if ((uVar4 & 7) == 0) {
        while( true ) {
          uVar2 = *puVar11;
          puVar11 = (ushort *)((int)puVar11 + 1);
          if ((byte)uVar2 != 0) break;
          iVar7 = iVar7 + 0xff;
        }
        uVar6 = (byte)uVar2 + 0xc + iVar7;
      }
      else {
        uVar6 = (uVar4 & 7) + 5;
      }
      uVar4 = CONCAT22((short)(((uVar4 & 8) << 0xd) >> 0x10),*puVar11);
      puVar12 = puVar11 + 1;
      uVar5 = uVar4 >> 2;
      if (uVar5 == 0) {
        iVar7 = CONCAT31((uint3)(uVar4 >> 10),uVar6 != 6);
        if (param_3 + param_4 < puVar12) {
          iVar7 = 4;
        }
        else if (puVar12 < param_3 + param_4) {
          iVar7 = 8;
        }
        *param_6 = (int)puVar13 - (int)param_5;
        return CONCAT44(param_2,-iVar7);
      }
      puVar8 = (undefined4 *)((int)puVar13 + (-0x4000 - uVar5));
      goto LAB_08119116;
    }
    puVar12 = (ushort *)((int)puVar11 + 1);
    puVar9 = (undefined1 *)((int)puVar13 + (-1 - ((uVar4 >> 2) + (uint)(byte)*puVar11 * 4)));
    *(undefined1 *)puVar13 = *puVar9;
    *(undefined1 *)((int)puVar13 + 1) = puVar9[1];
    puVar14 = (undefined4 *)((int)puVar13 + 2);
  }
  else {
    uVar5 = (uVar4 >> 2 & 7) + (uint)(byte)*puVar11 * 8;
    puVar12 = (ushort *)((int)puVar11 + 1);
    puVar8 = (undefined4 *)((int)puVar13 + (-1 - uVar5));
    uVar6 = (uVar4 >> 5) + 4;
    if (uVar5 < 3) {
LAB_08119150:
      puVar14 = puVar13;
      for (iVar7 = uVar6 - 3; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar14 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
    }
    else {
LAB_08119116:
      puVar14 = (undefined4 *)((int)puVar13 + (uVar6 - 3));
      uVar6 = uVar6 >> 2;
      do {
        uVar1 = *puVar8;
        puVar8 = puVar8 + 1;
        *puVar13 = uVar1;
        puVar13 = puVar13 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  goto LAB_0811912e;
code_r0x0811907f:
  iVar7 = 0;
  if (bVar3 == 0) {
    while( true ) {
      uVar2 = *puVar11;
      puVar11 = (ushort *)((int)puVar11 + 1);
      if ((byte)uVar2 != 0) break;
      iVar7 = iVar7 + 0xff;
    }
    uVar4 = iVar7 + 0x15 + (uint)(byte)uVar2;
  }
  else {
    uVar4 = uVar4 + 6;
  }
  goto LAB_08119086;
}

