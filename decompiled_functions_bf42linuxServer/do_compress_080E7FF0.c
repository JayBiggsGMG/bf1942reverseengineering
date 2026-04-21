// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E7FF0


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_20;
  byte *local_14;
  
  pbVar3 = param_1 + param_2;
  local_28 = param_3 + 1;
  local_14 = param_3;
  local_20 = param_1;
  pbVar8 = param_1 + 1;
  local_24 = pbVar3 + -9;
  do {
    bVar2 = pbVar8[3];
    uVar4 = ((((uint)bVar2 << 6 ^ (uint)pbVar8[2]) << 5 ^ (uint)pbVar8[1]) << 5 ^ (uint)*pbVar8) *
            0x21 >> 5;
    uVar5 = uVar4 & 0x3fff;
    pbVar7 = *(byte **)(param_5 + uVar5 * 4);
    if (((pbVar7 < param_1) || (local_2c = (int)pbVar8 - (int)pbVar7, local_2c == 0)) ||
       (0x3fff < local_2c)) {
LAB_080e80d3:
      *(byte **)(param_5 + uVar5 * 4) = pbVar8;
      pbVar6 = pbVar8 + 1;
    }
    else {
      if ((0x2000 < local_2c) && (pbVar7[3] != bVar2)) {
        uVar5 = uVar4 & 0x7ff ^ 0x201f;
        pbVar7 = *(byte **)(param_5 + uVar5 * 4);
        if (((pbVar7 < param_1) ||
            ((local_2c = (int)pbVar8 - (int)pbVar7, local_2c == 0 || (0x3fff < local_2c)))) ||
           ((0x2000 < local_2c && (pbVar7[3] != bVar2)))) goto LAB_080e80d3;
      }
      if (((*pbVar7 != *pbVar8) || (pbVar7[1] != pbVar8[1])) || (pbVar7[2] != pbVar8[2]))
      goto LAB_080e80d3;
      uVar4 = (int)pbVar8 - (int)local_20;
      *(byte **)(param_5 + uVar5 * 4) = pbVar8;
      if (0 < (int)uVar4) {
        if (pbVar8 == local_24) {
          local_14[-2] = local_14[-2] & 0x1f;
          bVar2 = *local_20;
          local_20 = local_20 + 1;
          *local_14 = bVar2;
          local_14 = local_14 + 1;
        }
        else {
          bVar2 = (byte)uVar4;
          if (uVar4 < 0x20) {
            if ((uVar4 < 4) && (local_14 == local_28)) {
              local_14[-2] = local_14[-2] | bVar2 * '@';
            }
            else {
              *local_14 = bVar2;
              local_14 = local_14 + 1;
            }
            do {
              bVar2 = *local_20;
              local_20 = local_20 + 1;
              *local_14 = bVar2;
              local_14 = local_14 + 1;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          else {
            if (0x117 < uVar4) {
              local_14 = (byte *)_lzo1c_store_run(local_14,local_20,uVar4,uVar4);
              local_20 = pbVar8;
              goto LAB_080e8195;
            }
            *local_14 = 0;
            local_14[1] = bVar2 - 0x20;
            local_14 = local_14 + 2;
            do {
              bVar2 = *local_20;
              local_20 = local_20 + 1;
              *local_14 = bVar2;
              local_14 = local_14 + 1;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        local_24 = pbVar8 + 4;
      }
LAB_080e8195:
      pbVar6 = pbVar8 + 4;
      if (pbVar7[3] == pbVar8[3]) {
        bVar2 = *pbVar6;
        pbVar6 = pbVar8 + 5;
        if (pbVar7[4] != bVar2) goto LAB_080e81a2;
        bVar2 = *pbVar6;
        pbVar6 = pbVar8 + 6;
        if (pbVar7[5] != bVar2) goto LAB_080e81a2;
        bVar2 = *pbVar6;
        pbVar6 = pbVar8 + 7;
        if (pbVar7[6] != bVar2) goto LAB_080e81a2;
        bVar2 = *pbVar6;
        pbVar6 = pbVar8 + 8;
        if (pbVar7[7] != bVar2) goto LAB_080e81a2;
        bVar2 = *pbVar6;
        pbVar6 = pbVar8 + 9;
        pbVar8 = pbVar7 + 9;
        if (pbVar7[8] != bVar2) goto LAB_080e81a2;
        if ((pbVar6 < pbVar3) && (*pbVar8 == *pbVar6)) {
          do {
            pbVar6 = pbVar6 + 1;
            pbVar8 = pbVar8 + 1;
            if (pbVar3 <= pbVar6) break;
          } while (*pbVar8 == *pbVar6);
        }
        uVar4 = (int)pbVar6 - (int)local_20;
        if (uVar4 < 0x23) {
          uVar4 = uVar4 - 3 | 0x20;
        }
        else {
          *local_14 = 0x20;
          for (uVar4 = uVar4 - 0x22; local_14 = local_14 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
            *local_14 = 0;
          }
        }
        *local_14 = (byte)uVar4;
        local_14[1] = (byte)local_2c & 0x3f;
        local_2c._0_1_ = (byte)(local_2c >> 6);
        local_14[2] = (byte)local_2c;
        local_28 = local_14 + 3;
        local_20 = pbVar6;
        local_14 = local_28;
      }
      else {
LAB_080e81a2:
        pbVar6 = pbVar6 + -1;
        cVar1 = (char)pbVar6 - (char)local_20;
        local_20 = pbVar6;
        if (local_2c < 0x2001) {
          local_2c = local_2c - 1;
          *local_14 = (cVar1 + -1) * ' ' | (byte)local_2c & 0x1f;
          local_2c._0_1_ = (byte)(local_2c >> 5);
          local_14[1] = (byte)local_2c;
          local_14 = local_14 + 2;
        }
        else {
          *local_14 = cVar1 - 3U | 0x20;
          local_14[1] = (byte)local_2c & 0x3f;
          local_2c._0_1_ = (byte)(local_2c >> 6);
          local_14[2] = (byte)local_2c;
          local_28 = local_14 + 3;
          local_14 = local_28;
        }
      }
    }
    pbVar8 = pbVar6;
    if (pbVar3 + -9 <= pbVar6) {
      if (0 < (int)pbVar3 - (int)local_20) {
        local_14 = (byte *)_lzo1c_store_run(local_14,local_20,(int)pbVar3 - (int)local_20,pbVar6);
      }
      *param_4 = (int)local_14 - (int)param_3;
      return 0;
    }
  } while( true );
}

