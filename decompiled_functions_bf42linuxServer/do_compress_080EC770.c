// Original: do_compress
// Cleaned: do::compress
// Address: 0x080EC770


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint local_1c;
  
  pbVar2 = param_1 + param_2;
  pbVar5 = param_3;
  pbVar10 = param_1 + 1;
  pbVar8 = param_1;
  do {
    bVar1 = pbVar10[3];
    uVar3 = ((((uint)bVar1 << 6 ^ (uint)pbVar10[2]) << 5 ^ (uint)pbVar10[1]) << 5 ^ (uint)*pbVar10)
            * 0x21 >> 5;
    uVar6 = uVar3 & 0x3fff;
    pbVar9 = *(byte **)(param_5 + uVar6 * 4);
    if (((pbVar9 < param_1) || (local_1c = (int)pbVar10 - (int)pbVar9, local_1c == 0)) ||
       (0x3fff < local_1c)) {
LAB_080ec850:
      *(byte **)(param_5 + uVar6 * 4) = pbVar10;
      pbVar7 = pbVar10 + 1;
    }
    else {
      if ((0x800 < local_1c) && (pbVar9[3] != bVar1)) {
        uVar6 = uVar3 & 0x7ff ^ 0x201f;
        pbVar9 = *(byte **)(param_5 + uVar6 * 4);
        if (((pbVar9 < param_1) ||
            ((local_1c = (int)pbVar10 - (int)pbVar9, local_1c == 0 || (0x3fff < local_1c)))) ||
           ((0x800 < local_1c && (pbVar9[3] != bVar1)))) goto LAB_080ec850;
      }
      if (((*pbVar9 != *pbVar10) || (pbVar9[1] != pbVar10[1])) || (pbVar9[2] != pbVar10[2]))
      goto LAB_080ec850;
      *(byte **)(param_5 + uVar6 * 4) = pbVar10;
      uVar3 = (int)pbVar10 - (int)pbVar8;
      if (uVar3 != 0) {
        uVar6 = uVar3;
        if ((uVar3 < 4) && (param_3 < pbVar5)) {
          pbVar5[-2] = pbVar5[-2] | (byte)uVar3;
        }
        else {
          if (uVar3 < 0x20) {
            uVar4 = uVar3 & 0xff;
          }
          else {
            *pbVar5 = 0;
            for (uVar4 = uVar3 - 0x1f; pbVar5 = pbVar5 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
              *pbVar5 = 0;
            }
          }
          *pbVar5 = (byte)uVar4;
          pbVar5 = pbVar5 + 1;
        }
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          *pbVar5 = bVar1;
          pbVar5 = pbVar5 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      pbVar7 = pbVar10 + 4;
      if (pbVar9[3] == pbVar10[3]) {
        bVar1 = *pbVar7;
        pbVar7 = pbVar10 + 5;
        if (pbVar9[4] != bVar1) goto LAB_080ec91b;
        bVar1 = *pbVar7;
        pbVar7 = pbVar10 + 6;
        if (pbVar9[5] != bVar1) goto LAB_080ec91b;
        bVar1 = *pbVar7;
        pbVar7 = pbVar10 + 7;
        if (pbVar9[6] != bVar1) goto LAB_080ec91b;
        bVar1 = *pbVar7;
        pbVar7 = pbVar10 + 8;
        if (pbVar9[7] != bVar1) goto LAB_080ec91b;
        bVar1 = *pbVar7;
        pbVar7 = pbVar10 + 9;
        pbVar10 = pbVar9 + 9;
        if (pbVar9[8] != bVar1) goto LAB_080ec91b;
        if ((pbVar7 < pbVar2) && (*pbVar10 == *pbVar7)) {
          do {
            pbVar7 = pbVar7 + 1;
            pbVar10 = pbVar10 + 1;
            if (pbVar2 <= pbVar7) break;
          } while (*pbVar10 == *pbVar7);
        }
        uVar6 = (int)pbVar7 - (int)pbVar8;
        if (uVar6 < 0x22) goto LAB_080ec95f;
        *pbVar5 = 0xe0;
        for (uVar6 = uVar6 - 0x21; pbVar5 = pbVar5 + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff) {
          *pbVar5 = 0;
        }
LAB_080ec965:
        *pbVar5 = (byte)uVar6;
        pbVar5 = pbVar5 + 1;
        *pbVar5 = (byte)local_1c << 2;
        local_1c._0_1_ = (byte)(local_1c >> 6);
      }
      else {
LAB_080ec91b:
        pbVar7 = pbVar7 + -1;
        uVar6 = (int)pbVar7 - (int)pbVar8;
        if (local_1c < 0x801) {
          *pbVar5 = ((char)uVar6 + -2) * ' ' | (byte)((local_1c - 1 & 7) << 2);
        }
        else {
          if (((uVar6 != 3) || (0x1000 < local_1c)) || (uVar3 == 0)) {
LAB_080ec95f:
            uVar6 = uVar6 - 2 | 0xffffffe0;
            goto LAB_080ec965;
          }
          *pbVar5 = (byte)((local_1c - 1 & 7) << 2);
        }
        local_1c = local_1c - 1;
        local_1c._0_1_ = (byte)(local_1c >> 3);
      }
      pbVar5[1] = (byte)local_1c;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar7;
    }
    pbVar10 = pbVar7;
    if (pbVar2 + -9 <= pbVar7) {
      uVar3 = (int)pbVar2 - (int)pbVar8;
      if (0 < (int)uVar3) {
        if ((uVar3 < 4) && (param_3 < pbVar5)) {
          pbVar5[-2] = pbVar5[-2] | (byte)uVar3;
        }
        else {
          uVar6 = uVar3;
          if (0x1f < uVar3) {
            *pbVar5 = 0;
            for (uVar6 = uVar3 - 0x1f; pbVar5 = pbVar5 + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff) {
              *pbVar5 = 0;
            }
          }
          *pbVar5 = (byte)uVar6;
          pbVar5 = pbVar5 + 1;
        }
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          *pbVar5 = bVar1;
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      *param_4 = (int)pbVar5 - (int)param_3;
      return 0;
    }
  } while( true );
}

