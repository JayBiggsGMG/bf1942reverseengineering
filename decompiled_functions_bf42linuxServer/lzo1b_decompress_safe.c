// Original: lzo1b_decompress_safe
// Cleaned: decompress::safe
// Address: 0x080E7B10


undefined8 lzo1b_decompress_safe(byte *param_1,int param_2,byte *param_3,int *param_4)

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
  byte *pbVar10;
  
  pbVar2 = param_1 + param_2;
  pbVar3 = param_3 + *param_4;
  pbVar4 = param_3;
joined_r0x080e7b38:
  do {
    if (pbVar2 <= param_1) {
LAB_080e7bb0:
      iVar5 = (int)pbVar4 - (int)param_3;
      iVar6 = -7;
LAB_080e7bbd:
      *param_4 = iVar5;
LAB_080e7bbf:
      return CONCAT44(pbVar3,iVar6);
    }
    uVar7 = (uint)*param_1;
    pbVar8 = param_1 + 1;
    if (uVar7 < 0x20) {
      pbVar9 = pbVar8;
      if (uVar7 == 0) {
        if (pbVar2 == pbVar8) goto LAB_080e7bd5;
        uVar7 = (uint)*pbVar8;
        pbVar9 = param_1 + 2;
        if (uVar7 < 0xf8) {
          uVar7 = uVar7 + 0x20;
          goto LAB_080e7c00;
        }
        iVar6 = uVar7 - 0xf8;
        if (iVar6 == 0) {
          uVar7 = 0x118;
        }
        else {
          uVar7 = 0x100;
          do {
            uVar7 = uVar7 * 2;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        if ((uint)((int)pbVar2 - (int)pbVar9) < uVar7) goto LAB_080e7bd5;
        if (uVar7 <= (uint)((int)pbVar3 - (int)pbVar4)) {
          do {
            *(undefined4 *)pbVar4 = *(undefined4 *)pbVar9;
            pbVar8 = pbVar9 + 4;
            pbVar9 = pbVar9 + 8;
            *(undefined4 *)(pbVar4 + 4) = *(undefined4 *)pbVar8;
            pbVar4 = pbVar4 + 8;
            uVar7 = uVar7 - 8;
            param_1 = pbVar9;
          } while (uVar7 != 0);
          goto joined_r0x080e7b38;
        }
      }
      else {
LAB_080e7c00:
        if ((uint)((int)pbVar2 - (int)pbVar9) < uVar7) goto LAB_080e7bd5;
        if (uVar7 <= (uint)((int)pbVar3 - (int)pbVar4)) {
          if (uVar7 < 4) {
            do {
              bVar1 = *pbVar9;
              pbVar9 = pbVar9 + 1;
              *pbVar4 = bVar1;
              pbVar4 = pbVar4 + 1;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          else {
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
          if (pbVar9 < pbVar2) {
            while( true ) {
              uVar7 = (uint)*pbVar9;
              pbVar8 = pbVar9 + 1;
              if (0x1f < uVar7) break;
              if ((uint)((int)pbVar2 - (int)pbVar8) < 2) goto LAB_080e7bd5;
              if ((uint)((int)pbVar3 - (int)pbVar4) < 4) goto LAB_080e7bc6;
              pbVar10 = pbVar9 + 2;
              pbVar8 = pbVar4 + (-1 - ((uint)*pbVar8 << 5 | uVar7));
              if (pbVar8 < param_3) goto LAB_080e7cb1;
              *pbVar4 = *pbVar8;
              pbVar4[1] = pbVar8[1];
              pbVar4[2] = pbVar8[2];
              pbVar9 = pbVar9 + 3;
              pbVar4[3] = *pbVar10;
              pbVar4 = pbVar4 + 4;
              if (pbVar2 <= pbVar9) goto LAB_080e7bb0;
            }
            goto LAB_080e7cc5;
          }
          goto LAB_080e7bb0;
        }
      }
LAB_080e7bc6:
      iVar5 = (int)pbVar4 - (int)param_3;
      iVar6 = -5;
      goto LAB_080e7bbd;
    }
LAB_080e7cc5:
    if (uVar7 < 0x40) {
      uVar7 = uVar7 & 0x1f;
      if (uVar7 == 0) {
        if (pbVar2 == pbVar8) goto LAB_080e7bd5;
        iVar6 = 0;
        bVar1 = *pbVar8;
        while (bVar1 == 0) {
          pbVar8 = pbVar8 + 1;
          iVar6 = iVar6 + 0xff;
          if (pbVar2 == pbVar8) goto LAB_080e7bd5;
          bVar1 = *pbVar8;
        }
        pbVar8 = pbVar8 + 1;
        uVar7 = bVar1 + 0x1f + iVar6;
      }
      if ((uint)((int)pbVar2 - (int)pbVar8) < 2) goto LAB_080e7bd5;
      param_1 = pbVar8 + 2;
      pbVar8 = pbVar4 + ((uint)pbVar8[1] * -0x100 - (uint)*pbVar8);
      if (pbVar8 == pbVar4) {
        *param_4 = (int)pbVar4 - (int)param_3;
        iVar6 = 0;
        if (param_1 != pbVar2) {
          iVar6 = (-(uint)(param_1 < pbVar2) & 0xfffffffc) - 4;
        }
        goto LAB_080e7bbf;
      }
      if (pbVar8 < param_3) goto LAB_080e7cb1;
      if ((uint)((int)pbVar3 - (int)pbVar4) < uVar7 + 3) goto LAB_080e7bc6;
      if ((uVar7 < 5) || ((int)pbVar4 - (int)pbVar8 < 4)) {
        *pbVar4 = *pbVar8;
        pbVar4[1] = pbVar8[1];
        pbVar9 = pbVar8 + 3;
        pbVar4[2] = pbVar8[2];
        pbVar4 = pbVar4 + 3;
        do {
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          *pbVar4 = bVar1;
          pbVar4 = pbVar4 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      else {
        uVar7 = uVar7 - 1;
        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar4 = pbVar4 + 4;
        do {
          uVar7 = uVar7 - 4;
          *(undefined4 *)pbVar4 = *(undefined4 *)pbVar8;
          pbVar8 = pbVar8 + 4;
          pbVar4 = pbVar4 + 4;
        } while (3 < uVar7);
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          *pbVar4 = bVar1;
          pbVar4 = pbVar4 + 1;
        }
      }
    }
    else {
      if (pbVar2 == pbVar8) {
LAB_080e7bd5:
        iVar6 = -4;
        *param_4 = (int)pbVar4 - (int)param_3;
        goto LAB_080e7bbf;
      }
      param_1 = pbVar8 + 1;
      pbVar8 = pbVar4 + (-1 - (uVar7 & 0x1f | (uint)*pbVar8 << 5));
      if (pbVar8 < param_3) {
LAB_080e7cb1:
        *param_4 = (int)pbVar4 - (int)param_3;
        iVar6 = -6;
        goto LAB_080e7bbf;
      }
      iVar6 = (uVar7 >> 5) - 1;
      if ((uint)((int)pbVar3 - (int)pbVar4) < (uVar7 >> 5) + 1) goto LAB_080e7bc6;
      *pbVar4 = *pbVar8;
      pbVar9 = pbVar8 + 2;
      pbVar4[1] = pbVar8[1];
      pbVar4 = pbVar4 + 2;
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar4 = bVar1;
        pbVar4 = pbVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  } while( true );
}

