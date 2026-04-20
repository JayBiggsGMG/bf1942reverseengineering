// Original: lzo1f_decompress
// Cleaned: lzo1f::decompress
// Address: 0x080ED7D0


int lzo1f_decompress(ushort *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  ushort *puVar9;
  ushort *puVar10;
  
  puVar10 = (ushort *)((int)param_1 + param_2);
  *param_4 = 0;
  pbVar8 = param_3;
LAB_080ed7f0:
  uVar6 = (uint)(byte)*param_1;
  param_1 = (ushort *)((int)param_1 + 1);
  puVar9 = param_1;
  if (0x1f < uVar6) goto LAB_080ed8a0;
  if (uVar6 == 0) {
    iVar5 = 0;
    bVar1 = *(byte *)param_1;
    while (bVar1 == 0) {
      param_1 = (ushort *)((int)param_1 + 1);
      iVar5 = iVar5 + 0xff;
      bVar1 = *(byte *)param_1;
    }
    param_1 = (ushort *)((int)param_1 + 1);
    uVar6 = bVar1 + 0x1f + iVar5;
  }
  if (uVar6 < 4) {
    do {
      uVar2 = *param_1;
      param_1 = (ushort *)((int)param_1 + 1);
      *pbVar8 = (byte)uVar2;
      pbVar8 = pbVar8 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  else {
    do {
      uVar6 = uVar6 - 4;
      *(undefined4 *)pbVar8 = *(undefined4 *)param_1;
      param_1 = param_1 + 2;
      pbVar8 = pbVar8 + 4;
    } while (3 < uVar6);
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar2 = *param_1;
      param_1 = (ushort *)((int)param_1 + 1);
      *pbVar8 = (byte)uVar2;
      pbVar8 = pbVar8 + 1;
    }
  }
  do {
    uVar6 = (uint)(byte)*param_1;
    puVar9 = (ushort *)((int)param_1 + 1);
    if (uVar6 < 0x20) {
      param_1 = param_1 + 1;
      pbVar3 = pbVar8 + (uint)*(byte *)puVar9 * -8 + (-0x801 - ((uVar6 & 0x1c) >> 2));
      *pbVar8 = *pbVar3;
      pbVar8[1] = pbVar3[1];
      pbVar8[2] = pbVar3[2];
      pbVar8 = pbVar8 + 3;
    }
    else {
LAB_080ed8a0:
      if (uVar6 < 0xe0) {
        uVar7 = uVar6 >> 5;
        param_1 = (ushort *)((int)puVar9 + 1);
        pbVar3 = pbVar8 + (uint)(byte)*puVar9 * -8 + (-1 - (uVar6 >> 2 & 7));
      }
      else {
        uVar7 = uVar6 & 0x1f;
        if (uVar7 == 0) {
          iVar5 = 0;
          bVar1 = (byte)*puVar9;
          while (bVar1 == 0) {
            puVar9 = (ushort *)((int)puVar9 + 1);
            iVar5 = iVar5 + 0xff;
            bVar1 = *(byte *)puVar9;
          }
          puVar9 = (ushort *)((int)puVar9 + 1);
          uVar7 = bVar1 + 0x1f + iVar5;
        }
        param_1 = puVar9 + 1;
        pbVar3 = pbVar8 + -(uint)(*puVar9 >> 2);
        if (pbVar3 == pbVar8) {
          *param_4 = (int)pbVar8 - (int)param_3;
          iVar5 = 0;
          if (param_1 != puVar10) {
            iVar5 = (-(uint)(param_1 < puVar10) & 0xfffffffc) - 4;
          }
          return iVar5;
        }
        if ((5 < uVar7) && (3 < (int)pbVar8 - (int)pbVar3)) {
          uVar7 = uVar7 - 2;
          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar3;
          pbVar3 = pbVar3 + 4;
          pbVar8 = pbVar8 + 4;
          do {
            uVar7 = uVar7 - 4;
            *(undefined4 *)pbVar8 = *(undefined4 *)pbVar3;
            pbVar3 = pbVar3 + 4;
            pbVar8 = pbVar8 + 4;
          } while (3 < uVar7);
          for (; uVar7 != 0; uVar7 = uVar7 - 1) {
            bVar1 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            *pbVar8 = bVar1;
            pbVar8 = pbVar8 + 1;
          }
          goto LAB_080ed883;
        }
      }
      *pbVar8 = *pbVar3;
      pbVar4 = pbVar3 + 2;
      pbVar8[1] = pbVar3[1];
      pbVar8 = pbVar8 + 2;
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        *pbVar8 = bVar1;
        pbVar8 = pbVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
LAB_080ed883:
    uVar6 = (byte)param_1[-1] & 3;
    if (((byte)param_1[-1] & 3) == 0) goto LAB_080ed7f0;
    do {
      uVar2 = *param_1;
      param_1 = (ushort *)((int)param_1 + 1);
      *pbVar8 = (byte)uVar2;
      pbVar8 = pbVar8 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  } while( true );
}

