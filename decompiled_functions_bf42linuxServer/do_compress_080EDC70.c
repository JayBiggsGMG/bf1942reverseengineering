// Original: do_compress
// Cleaned: do::compress
// Address: 0x080EDC70


int do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint local_24;
  byte *local_20;
  byte *local_14;
  
  pbVar2 = param_1 + param_2;
  local_14 = param_3;
  local_20 = param_1;
  pbVar6 = param_1 + 4;
  do {
    bVar1 = pbVar6[3];
    uVar4 = ((((uint)bVar1 << 6 ^ (uint)pbVar6[2]) << 5 ^ (uint)pbVar6[1]) << 5 ^ (uint)*pbVar6) *
            0x21 >> 5;
    uVar5 = uVar4 & 0x3fff;
    pbVar7 = *(byte **)(param_5 + uVar5 * 4);
    if (((pbVar7 < param_1) || (local_24 = (int)pbVar6 - (int)pbVar7, local_24 == 0)) ||
       (0xbfff < local_24)) {
LAB_080edd40:
      *(byte **)(param_5 + uVar5 * 4) = pbVar6;
      pbVar3 = pbVar6 + 1;
    }
    else {
      if ((0x800 < local_24) && (pbVar7[3] != bVar1)) {
        uVar5 = uVar4 & 0x7ff ^ 0x201f;
        pbVar7 = *(byte **)(param_5 + uVar5 * 4);
        if (((pbVar7 < param_1) ||
            ((local_24 = (int)pbVar6 - (int)pbVar7, local_24 == 0 || (0xbfff < local_24)))) ||
           ((0x800 < local_24 && (pbVar7[3] != bVar1)))) goto LAB_080edd40;
      }
      if ((*(short *)pbVar7 != *(short *)pbVar6) || (pbVar7[2] != pbVar6[2])) goto LAB_080edd40;
      *(byte **)(param_5 + uVar5 * 4) = pbVar6;
      uVar4 = (int)pbVar6 - (int)local_20;
      if (0 < (int)uVar4) {
        if (uVar4 < 4) {
          local_14[-2] = local_14[-2] | (byte)uVar4;
        }
        else if (uVar4 < 0x13) {
          *local_14 = (byte)uVar4 - 3;
          local_14 = local_14 + 1;
        }
        else {
          *local_14 = 0;
          for (uVar5 = uVar4 - 0x12; pbVar3 = local_14 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
            *pbVar3 = 0;
            local_14 = pbVar3;
          }
          *pbVar3 = (byte)uVar5;
          local_14 = local_14 + 2;
        }
        do {
          bVar1 = *local_20;
          local_20 = local_20 + 1;
          *local_14 = bVar1;
          local_14 = local_14 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      pbVar3 = pbVar6 + 4;
      if (((((pbVar7[3] == pbVar6[3]) && (bVar1 = *pbVar3, pbVar3 = pbVar6 + 5, pbVar7[4] == bVar1))
           && (bVar1 = *pbVar3, pbVar3 = pbVar6 + 6, pbVar7[5] == bVar1)) &&
          ((bVar1 = *pbVar3, pbVar3 = pbVar6 + 7, pbVar7[6] == bVar1 &&
           (bVar1 = *pbVar3, pbVar3 = pbVar6 + 8, pbVar7[7] == bVar1)))) &&
         (bVar1 = *pbVar3, pbVar3 = pbVar6 + 9, pbVar7[8] == bVar1)) {
        pbVar6 = pbVar7 + 9;
        if ((pbVar3 < pbVar2) && (pbVar7[9] == *pbVar3)) {
          do {
            pbVar3 = pbVar3 + 1;
            pbVar6 = pbVar6 + 1;
            if (pbVar2 <= pbVar3) break;
          } while (*pbVar6 == *pbVar3);
        }
        uVar4 = (int)pbVar3 - (int)local_20;
        if (local_24 < 0x4001) {
          local_24 = local_24 - 1;
          if (uVar4 < 0x22) {
            *local_14 = (char)uVar4 - 2U | 0x20;
            local_14 = local_14 + 1;
            goto LAB_080ede3c;
          }
          uVar4 = uVar4 - 0x21;
          *local_14 = 0x20;
joined_r0x080edf18:
          for (; local_14 = local_14 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
            *local_14 = 0;
          }
          *local_14 = (byte)uVar4;
        }
        else {
          if (9 < uVar4) {
            uVar4 = uVar4 - 9;
            *local_14 = (byte)((local_24 - 0x4000 & 0x4000) >> 0xb) | 0x10;
            local_24 = local_24 - 0x4000;
            goto joined_r0x080edf18;
          }
LAB_080ede67:
          local_24 = local_24 - 0x4000;
          *local_14 = (char)uVar4 - 2U | (byte)((local_24 & 0x4000) >> 0xb) | 0x10;
        }
        local_14 = local_14 + 1;
LAB_080ede3c:
        *local_14 = (byte)local_24 << 2;
        local_24._0_1_ = (byte)(local_24 >> 6);
        local_14[1] = (byte)local_24;
      }
      else {
        pbVar3 = pbVar3 + -1;
        uVar4 = (int)pbVar3 - (int)local_20;
        if (0x800 < local_24) {
          if (0x4000 < local_24) goto LAB_080ede67;
          local_24 = local_24 - 1;
          *local_14 = (char)uVar4 - 2U | 0x20;
          local_14 = local_14 + 1;
          goto LAB_080ede3c;
        }
        *local_14 = ((char)uVar4 + -1) * ' ' | (byte)((local_24 - 1 & 7) << 2);
        local_24._0_1_ = (byte)(local_24 - 1 >> 3);
        local_14[1] = (byte)local_24;
      }
      local_14 = local_14 + 2;
      local_20 = pbVar3;
    }
    pbVar6 = pbVar3;
    if (pbVar2 + -0xd <= pbVar3) {
      *param_4 = (int)local_14 - (int)param_3;
      return (int)pbVar2 - (int)local_20;
    }
  } while( true );
}

