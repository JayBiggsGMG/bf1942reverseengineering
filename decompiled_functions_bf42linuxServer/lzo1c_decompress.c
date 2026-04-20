// Original: lzo1c_decompress
// Cleaned: lzo1c::decompress
// Address: 0x080EC080


undefined8 lzo1c_decompress(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = param_3;
LAB_080ec097:
  do {
    uVar7 = (uint)*param_1;
    pbVar8 = param_1 + 1;
    if (0x1f < uVar7) goto LAB_080ec167;
    if (uVar7 == 0) {
      uVar7 = (uint)*pbVar8;
      param_1 = param_1 + 2;
      if (0xf7 < uVar7) {
        iVar5 = uVar7 - 0xf8;
        if (iVar5 == 0) {
          iVar6 = 0x118;
        }
        else {
          iVar6 = 0x100;
          do {
            iVar6 = iVar6 * 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        do {
          *(undefined4 *)pbVar4 = *(undefined4 *)param_1;
          pbVar8 = param_1 + 4;
          param_1 = param_1 + 8;
          *(undefined4 *)(pbVar4 + 4) = *(undefined4 *)pbVar8;
          pbVar4 = pbVar4 + 8;
          iVar6 = iVar6 + -8;
        } while (iVar6 != 0);
        goto LAB_080ec097;
      }
      uVar7 = uVar7 + 0x20;
      pbVar8 = param_1;
    }
    param_1 = pbVar8;
    if (uVar7 < 4) goto LAB_080ec234;
    do {
      uVar7 = uVar7 - 4;
      *(undefined4 *)pbVar4 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      pbVar4 = pbVar4 + 4;
    } while (3 < uVar7);
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *pbVar4 = bVar1;
      pbVar4 = pbVar4 + 1;
    }
    while( true ) {
      while( true ) {
        uVar7 = (uint)*param_1;
        pbVar8 = param_1 + 1;
        if (0x1f < uVar7) break;
        pbVar9 = param_1 + 2;
        pbVar8 = pbVar4 + (-1 - ((uint)*pbVar8 << 5 | uVar7));
        *pbVar4 = *pbVar8;
        pbVar4[1] = pbVar8[1];
        pbVar4[2] = pbVar8[2];
        param_1 = param_1 + 3;
        pbVar4[3] = *pbVar9;
        pbVar4 = pbVar4 + 4;
      }
LAB_080ec167:
      if (0x3f < uVar7) break;
      uVar7 = uVar7 & 0x1f;
      if (uVar7 == 0) {
        bVar1 = *pbVar8;
        iVar5 = 0;
        if (bVar1 == 0) {
          iVar5 = 0;
          do {
            pbVar8 = pbVar8 + 1;
            iVar5 = iVar5 + 0xff;
            bVar1 = *pbVar8;
          } while (bVar1 == 0);
        }
        pbVar8 = pbVar8 + 1;
        uVar7 = bVar1 + 0x1f + iVar5;
      }
      param_1 = pbVar8 + 2;
      pbVar9 = pbVar4 + ((uint)pbVar8[1] * -0x40 - (*pbVar8 & 0x3f));
      if (pbVar9 == pbVar4) {
        *param_4 = (int)pbVar4 - (int)param_3;
        iVar5 = 0;
        if (param_1 != pbVar3) {
          iVar5 = (-(uint)(param_1 < pbVar3) & 0xfffffffc) - 4;
        }
        return CONCAT44(pbVar3,iVar5);
      }
      if ((uVar7 < 5) || ((int)pbVar4 - (int)pbVar9 < 4)) {
        *pbVar4 = *pbVar9;
        pbVar4[1] = pbVar9[1];
        pbVar2 = pbVar9 + 3;
        pbVar4[2] = pbVar9[2];
        pbVar4 = pbVar4 + 3;
        do {
          bVar1 = *pbVar2;
          pbVar2 = pbVar2 + 1;
          *pbVar4 = bVar1;
          pbVar4 = pbVar4 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      else {
        uVar7 = uVar7 - 1;
        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar4 = pbVar4 + 4;
        do {
          uVar7 = uVar7 - 4;
          *(undefined4 *)pbVar4 = *(undefined4 *)pbVar9;
          pbVar9 = pbVar9 + 4;
          pbVar4 = pbVar4 + 4;
        } while (3 < uVar7);
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          *pbVar4 = bVar1;
          pbVar4 = pbVar4 + 1;
        }
      }
      uVar7 = (uint)(*pbVar8 >> 6);
      if (uVar7 == 0) goto LAB_080ec097;
LAB_080ec234:
      do {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *pbVar4 = bVar1;
        pbVar4 = pbVar4 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    param_1 = pbVar8 + 1;
    pbVar8 = pbVar4 + (-1 - (uVar7 & 0x1f | (uint)*pbVar8 << 5));
    iVar5 = (uVar7 >> 5) - 1;
    *pbVar4 = *pbVar8;
    pbVar9 = pbVar8 + 2;
    pbVar4[1] = pbVar8[1];
    pbVar4 = pbVar4 + 2;
    do {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      *pbVar4 = bVar1;
      pbVar4 = pbVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  } while( true );
}

