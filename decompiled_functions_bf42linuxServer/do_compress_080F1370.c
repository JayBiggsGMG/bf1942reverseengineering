// Original: do_compress
// Cleaned: do::compress
// Address: 0x080F1370


int do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_24;
  byte *local_20;
  byte *local_14;
  
  pbVar3 = param_1 + param_2;
  local_14 = param_3;
  local_20 = param_1;
  pbVar6 = param_1 + 4;
  do {
    bVar2 = pbVar6[3];
    uVar4 = (((uint)bVar2 << 6 ^ (uint)pbVar6[2]) << 5 ^ (uint)pbVar6[1]) << 5 ^ (uint)*pbVar6;
    uVar4 = uVar4 + (uVar4 >> 5);
    uVar5 = uVar4 & 0x3fff;
    pbVar7 = *(byte **)(param_5 + uVar5 * 4);
    if (((pbVar7 < param_1) || (local_24 = (int)pbVar6 - (int)pbVar7, local_24 == 0)) ||
       (0xbfff < local_24)) {
LAB_080f1435:
      *(byte **)(param_5 + uVar5 * 4) = pbVar6;
      pbVar8 = pbVar6 + 1;
    }
    else {
      if ((0x400 < local_24) && (pbVar7[3] != bVar2)) {
        uVar5 = uVar4 & 0x7ff ^ 0x201f;
        pbVar7 = *(byte **)(param_5 + uVar5 * 4);
        if (((pbVar7 < param_1) ||
            ((local_24 = (int)pbVar6 - (int)pbVar7, local_24 == 0 || (0xbfff < local_24)))) ||
           ((0x400 < local_24 && (pbVar7[3] != bVar2)))) goto LAB_080f1435;
      }
      if ((*(short *)pbVar7 != *(short *)pbVar6) || (pbVar7[2] != pbVar6[2])) goto LAB_080f1435;
      *(byte **)(param_5 + uVar5 * 4) = pbVar6;
      uVar4 = (int)pbVar6 - (int)local_20;
      if (0 < (int)uVar4) {
        if (uVar4 < 4) {
          local_14[-2] = local_14[-2] | (byte)uVar4;
        }
        else {
          if (uVar4 < 0x13) {
            uVar5 = uVar4 - 3;
          }
          else {
            *local_14 = 0;
            for (uVar5 = uVar4 - 0x12; local_14 = local_14 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff)
            {
              *local_14 = 0;
            }
          }
          *local_14 = (byte)uVar5;
          local_14 = local_14 + 1;
        }
        do {
          *local_14 = *local_20;
          local_14 = local_14 + 1;
          local_20 = local_20 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      pbVar8 = pbVar6 + 4;
      pbVar1 = local_14;
      if (((((((pbVar7[3] == pbVar6[3]) &&
              (bVar2 = *pbVar8, pbVar8 = pbVar6 + 5, pbVar7[4] == bVar2)) &&
             (bVar2 = *pbVar8, pbVar8 = pbVar6 + 6, pbVar7[5] == bVar2)) &&
            ((bVar2 = *pbVar8, pbVar8 = pbVar6 + 7, pbVar7[6] == bVar2 &&
             (bVar2 = *pbVar8, pbVar8 = pbVar6 + 8, pbVar7[7] == bVar2)))) &&
           ((bVar2 = *pbVar8, pbVar8 = pbVar6 + 9, pbVar7[8] == bVar2 &&
            ((bVar2 = *pbVar8, pbVar8 = pbVar6 + 10, pbVar7[9] == bVar2 &&
             (bVar2 = *pbVar8, pbVar8 = pbVar6 + 0xb, pbVar7[10] == bVar2)))))) &&
          (bVar2 = *pbVar8, pbVar8 = pbVar6 + 0xc, pbVar7[0xb] == bVar2)) &&
         (((bVar2 = *pbVar8, pbVar8 = pbVar6 + 0xd, pbVar7[0xc] == bVar2 &&
           (bVar2 = *pbVar8, pbVar8 = pbVar6 + 0xe, pbVar7[0xd] == bVar2)) &&
          (bVar2 = *pbVar8, pbVar8 = pbVar6 + 0xf, pbVar7[0xe] == bVar2)))) {
        pbVar6 = pbVar7 + 0xf;
        if ((pbVar8 < pbVar3) && (pbVar7[0xf] == *pbVar8)) {
          do {
            pbVar8 = pbVar8 + 1;
            pbVar6 = pbVar6 + 1;
            if (pbVar3 <= pbVar8) break;
          } while (*pbVar6 == *pbVar8);
        }
        uVar4 = (int)pbVar8 - (int)local_20;
        if (local_24 < 0x4001) {
          local_24 = local_24 - 1;
          if (uVar4 < 0x22) {
            bVar2 = (char)uVar4 - 2U | 0x20;
LAB_080f1578:
            *local_14 = bVar2;
            goto LAB_080f1533;
          }
          uVar4 = uVar4 - 0x21;
          *local_14 = 0x20;
        }
        else {
LAB_080f1553:
          local_24 = local_24 - 0x4000;
          if (uVar4 < 10) {
            bVar2 = (char)uVar4 - 2U | (byte)((local_24 & 0x4000) >> 0xb) | 0x10;
            goto LAB_080f1578;
          }
          uVar4 = uVar4 - 9;
          *local_14 = (byte)((local_24 & 0x4000) >> 0xb) | 0x10;
        }
        for (; pbVar1 = local_14 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
          *pbVar1 = 0;
          local_14 = pbVar1;
        }
        *pbVar1 = (byte)uVar4;
LAB_080f1533:
        local_14 = pbVar1 + 1;
        *local_14 = (byte)local_24 << 2;
        local_24._0_1_ = (byte)(local_24 >> 6);
        pbVar1[2] = (byte)local_24;
      }
      else {
        pbVar8 = pbVar8 + -1;
        uVar4 = (int)pbVar8 - (int)local_20;
        if (0x400 < local_24) {
          if (0x4000 < local_24) goto LAB_080f1553;
          local_24 = local_24 - 1;
          *local_14 = (char)uVar4 - 2U | 0x20;
          goto LAB_080f1533;
        }
        *local_14 = ((char)uVar4 + '\x01') * '\x10' | (byte)((local_24 - 1 & 3) << 2);
        local_24._0_1_ = (byte)(local_24 - 1 >> 2);
        local_14[1] = (byte)local_24;
      }
      local_14 = local_14 + 2;
      local_20 = pbVar8;
    }
    pbVar6 = pbVar8;
    if (pbVar3 + -0x13 <= pbVar8) {
      *param_4 = (int)local_14 - (int)param_3;
      return (int)pbVar3 - (int)local_20;
    }
  } while( true );
}

