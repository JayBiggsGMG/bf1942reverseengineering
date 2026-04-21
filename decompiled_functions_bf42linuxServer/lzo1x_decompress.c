// Original: lzo1x_decompress
// Cleaned: lzo1x::decompress
// Address: 0x080F0210


undefined8 lzo1x_decompress(ushort *param_1,int param_2,byte *param_3,int *param_4)

{
  ushort uVar1;
  byte bVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  puVar5 = (ushort *)(param_2 + (int)param_1);
  *param_4 = 0;
  bVar2 = (byte)*param_1;
  pbVar9 = param_3;
  if (bVar2 < 0x12) goto LAB_080f0413;
  puVar3 = (ushort *)((int)param_1 + 1);
  uVar6 = bVar2 - 0x11;
  if (uVar6 < 4) goto LAB_080f02a0;
  do {
    uVar1 = *puVar3;
    puVar3 = (ushort *)((int)puVar3 + 1);
    *pbVar9 = (byte)uVar1;
    pbVar9 = pbVar9 + 1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
LAB_080f0259:
  uVar6 = (uint)(byte)*puVar3;
  puVar4 = (ushort *)((int)puVar3 + 1);
  if (0xf < uVar6) goto LAB_080f02ae;
  param_1 = puVar3 + 1;
  pbVar10 = pbVar9 + (uint)*(byte *)puVar4 * -4 + (-0x801 - (uint)(byte)((byte)*puVar3 >> 2)) + 1;
  *pbVar9 = pbVar9[(uint)*(byte *)puVar4 * -4 + (-0x801 - (uint)(byte)((byte)*puVar3 >> 2))];
  pbVar9 = pbVar9 + 1;
LAB_080f027e:
  *pbVar9 = *pbVar10;
  pbVar9[1] = pbVar10[1];
  pbVar9 = pbVar9 + 2;
LAB_080f0290:
  uVar6 = (byte)param_1[-1] & 3;
  puVar3 = param_1;
  if (((byte)param_1[-1] & 3) == 0) {
    bVar2 = (byte)*param_1;
LAB_080f0413:
    uVar6 = (uint)bVar2;
    puVar4 = (ushort *)((int)param_1 + 1);
    if (uVar6 < 0x10) goto code_r0x080f0421;
  }
  else {
LAB_080f02a0:
    do {
      puVar4 = puVar3;
      *pbVar9 = (byte)*puVar4;
      pbVar9 = pbVar9 + 1;
      uVar6 = uVar6 - 1;
      puVar3 = (ushort *)((int)puVar4 + 1);
    } while (uVar6 != 0);
    uVar6 = (uint)*(byte *)((int)puVar4 + 1);
    puVar4 = puVar4 + 1;
  }
LAB_080f02ae:
  if (0x3f < uVar6) {
    param_1 = (ushort *)((int)puVar4 + 1);
    pbVar10 = pbVar9 + (uint)(byte)*puVar4 * -8 + (-1 - (uVar6 >> 2 & 7));
    uVar7 = (uVar6 >> 5) - 1;
LAB_080f0340:
    *pbVar9 = *pbVar10;
    pbVar11 = pbVar10 + 2;
    pbVar9[1] = pbVar10[1];
    pbVar9 = pbVar9 + 2;
    do {
      bVar2 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      *pbVar9 = bVar2;
      pbVar9 = pbVar9 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    goto LAB_080f0290;
  }
  if (uVar6 < 0x20) {
    if (uVar6 < 0x10) goto LAB_080f03d6;
    uVar7 = uVar6 & 7;
    if (uVar7 == 0) {
      bVar2 = (byte)*puVar4;
      iVar8 = 0;
      if (bVar2 == 0) {
        iVar8 = 0;
        do {
          puVar4 = (ushort *)((int)puVar4 + 1);
          iVar8 = iVar8 + 0xff;
          bVar2 = *(byte *)puVar4;
        } while (bVar2 == 0);
      }
      puVar4 = (ushort *)((int)puVar4 + 1);
      uVar7 = bVar2 + 7 + iVar8;
    }
    param_1 = puVar4 + 1;
    if (pbVar9 + ((uVar6 & 8) * -0x800 - (uint)(*puVar4 >> 2)) == pbVar9) {
      *param_4 = (int)pbVar9 - (int)param_3;
      iVar8 = 0;
      if (param_1 != puVar5) {
        iVar8 = (-(uint)(param_1 < puVar5) & 0xfffffffc) - 4;
      }
      return CONCAT44(puVar5,iVar8);
    }
    pbVar10 = pbVar9 + ((uVar6 & 8) * -0x800 - (uint)(*puVar4 >> 2)) + -0x4000;
  }
  else {
    uVar7 = uVar6 & 0x1f;
    if (uVar7 == 0) {
      bVar2 = (byte)*puVar4;
      iVar8 = 0;
      if (bVar2 == 0) {
        iVar8 = 0;
        do {
          puVar4 = (ushort *)((int)puVar4 + 1);
          iVar8 = iVar8 + 0xff;
          bVar2 = *(byte *)puVar4;
        } while (bVar2 == 0);
      }
      puVar4 = (ushort *)((int)puVar4 + 1);
      uVar7 = bVar2 + 0x1f + iVar8;
    }
    param_1 = puVar4 + 1;
    pbVar10 = pbVar9 + (-1 - (uint)(*puVar4 >> 2));
  }
  if ((uVar7 < 6) || ((int)pbVar9 - (int)pbVar10 < 4)) goto LAB_080f0340;
  uVar7 = uVar7 - 2;
  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar10;
  pbVar10 = pbVar10 + 4;
  pbVar9 = pbVar9 + 4;
  do {
    uVar7 = uVar7 - 4;
    *(undefined4 *)pbVar9 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    pbVar9 = pbVar9 + 4;
  } while (3 < uVar7);
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    bVar2 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    *pbVar9 = bVar2;
    pbVar9 = pbVar9 + 1;
  }
  goto LAB_080f0290;
code_r0x080f0421:
  if (uVar6 == 0) {
    bVar2 = *(byte *)puVar4;
    iVar8 = 0;
    if (bVar2 == 0) {
      iVar8 = 0;
      do {
        puVar4 = (ushort *)((int)puVar4 + 1);
        iVar8 = iVar8 + 0xff;
        bVar2 = *(byte *)puVar4;
      } while (bVar2 == 0);
    }
    puVar4 = (ushort *)((int)puVar4 + 1);
    uVar6 = bVar2 + 0xf + iVar8;
  }
  puVar3 = puVar4 + 2;
  *(undefined4 *)pbVar9 = *(undefined4 *)puVar4;
  pbVar9 = pbVar9 + 4;
  uVar6 = uVar6 - 1;
  if (uVar6 != 0) {
    if (uVar6 < 4) {
      do {
        uVar1 = *puVar3;
        puVar3 = (ushort *)((int)puVar3 + 1);
        *pbVar9 = (byte)uVar1;
        pbVar9 = pbVar9 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    else {
      do {
        uVar6 = uVar6 - 4;
        *(undefined4 *)pbVar9 = *(undefined4 *)puVar3;
        puVar3 = puVar3 + 2;
        pbVar9 = pbVar9 + 4;
      } while (3 < uVar6);
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        uVar1 = *puVar3;
        puVar3 = (ushort *)((int)puVar3 + 1);
        *pbVar9 = (byte)uVar1;
        pbVar9 = pbVar9 + 1;
      }
    }
  }
  goto LAB_080f0259;
LAB_080f03d6:
  param_1 = (ushort *)((int)puVar4 + 1);
  pbVar10 = pbVar9 + (uint)(byte)*puVar4 * -4 + (-1 - (uVar6 >> 2));
  goto LAB_080f027e;
}

