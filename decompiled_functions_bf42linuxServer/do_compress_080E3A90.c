// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E3A90


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint local_28;
  byte *local_24;
  byte *local_20;
  byte *local_14;
  
  pbVar4 = param_1 + param_2;
  memset(param_5,0,0x10000);
  local_14 = param_3;
  local_20 = param_1;
  pbVar10 = param_1 + 1;
  local_24 = pbVar4 + -9;
  do {
    bVar1 = pbVar10[3];
    uVar5 = ((((uint)bVar1 << 6 ^ (uint)pbVar10[2]) << 5 ^ (uint)pbVar10[1]) << 5 ^ (uint)*pbVar10)
            * 0x21 >> 5;
    uVar7 = uVar5 & 0x3fff;
    pbVar9 = *(byte **)((int)param_5 + uVar7 * 4);
    if (((pbVar9 < param_1) || (local_28 = (int)pbVar10 - (int)pbVar9, local_28 == 0)) ||
       (0xffff < local_28)) {
LAB_080e3b80:
      *(byte **)((int)param_5 + uVar7 * 4) = pbVar10;
      pbVar8 = pbVar10 + 1;
    }
    else {
      if ((0x2000 < local_28) && (pbVar9[3] != bVar1)) {
        uVar7 = uVar5 & 0x7ff ^ 0x201f;
        pbVar9 = *(byte **)((int)param_5 + uVar7 * 4);
        if (((pbVar9 < param_1) ||
            ((local_28 = (int)pbVar10 - (int)pbVar9, local_28 == 0 || (0xffff < local_28)))) ||
           ((0x2000 < local_28 && (pbVar9[3] != bVar1)))) goto LAB_080e3b80;
      }
      uVar5 = local_28;
      if (((*pbVar9 != *pbVar10) || (pbVar9[1] != pbVar10[1])) || (pbVar9[2] != pbVar10[2]))
      goto LAB_080e3b80;
      uVar6 = (int)pbVar10 - (int)local_20;
      *(byte **)((int)param_5 + uVar7 * 4) = pbVar10;
      if (0 < (int)uVar6) {
        if (pbVar10 == local_24) {
          local_14[-2] = local_14[-2] & 0x1f;
          bVar1 = *local_20;
          local_20 = local_20 + 1;
          *local_14 = bVar1;
          local_14 = local_14 + 1;
        }
        else if (uVar6 < 0x20) {
          *local_14 = (byte)uVar6;
          local_14 = local_14 + 1;
          do {
            bVar1 = *local_20;
            local_20 = local_20 + 1;
            *local_14 = bVar1;
            local_14 = local_14 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        else {
          if (0x117 < uVar6) {
            local_14 = (byte *)_lzo1b_store_run(local_14,local_20,uVar6,uVar6);
            local_20 = pbVar10;
            goto LAB_080e3c31;
          }
          *local_14 = 0;
          local_14[1] = (byte)uVar6 - 0x20;
          local_14 = local_14 + 2;
          do {
            bVar1 = *local_20;
            local_20 = local_20 + 1;
            *local_14 = bVar1;
            local_14 = local_14 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        local_24 = pbVar10 + 4;
      }
LAB_080e3c31:
      pbVar8 = pbVar10 + 4;
      bVar1 = (byte)local_28;
      local_28._0_1_ = (byte)(local_28 >> 8);
      if (pbVar9[3] == pbVar10[3]) {
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 5;
        if (pbVar9[4] != bVar2) goto LAB_080e3c3e;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 6;
        if (pbVar9[5] != bVar2) goto LAB_080e3c3e;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 7;
        if (pbVar9[6] != bVar2) goto LAB_080e3c3e;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 8;
        if (pbVar9[7] != bVar2) goto LAB_080e3c3e;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 9;
        pbVar10 = pbVar9 + 9;
        if (pbVar9[8] != bVar2) goto LAB_080e3c3e;
        if ((pbVar8 < pbVar4) && (*pbVar10 == *pbVar8)) {
          do {
            pbVar8 = pbVar8 + 1;
            pbVar10 = pbVar10 + 1;
            if (pbVar4 <= pbVar8) break;
          } while (*pbVar10 == *pbVar8);
        }
        uVar5 = (int)pbVar8 - (int)local_20;
        if (uVar5 < 0x23) {
          uVar5 = uVar5 - 3 | 0x20;
        }
        else {
          *local_14 = 0x20;
          for (uVar5 = uVar5 - 0x22; local_14 = local_14 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
            *local_14 = 0;
          }
        }
        *local_14 = (byte)uVar5;
        local_14 = local_14 + 1;
        *local_14 = bVar1;
LAB_080e3c71:
        local_14[1] = (byte)local_28;
        local_14 = local_14 + 2;
        local_20 = pbVar8;
      }
      else {
LAB_080e3c3e:
        pbVar8 = pbVar8 + -1;
        cVar3 = (char)pbVar8 - (char)local_20;
        if (uVar5 < 0x2001) {
          uVar5 = uVar5 - 1;
          local_28._0_1_ = (byte)uVar5;
          *local_14 = (cVar3 + -1) * ' ' | (byte)local_28 & 0x1f;
          local_28._0_1_ = (byte)(uVar5 >> 5);
          goto LAB_080e3c71;
        }
        *local_14 = cVar3 - 3U | 0x20;
        local_14[1] = bVar1;
        local_14[2] = (byte)local_28;
        local_14 = local_14 + 3;
        local_20 = pbVar8;
      }
    }
    pbVar10 = pbVar8;
    if (pbVar4 + -9 <= pbVar8) {
      if (0 < (int)pbVar4 - (int)local_20) {
        local_14 = (byte *)_lzo1b_store_run(local_14,local_20,(int)pbVar4 - (int)local_20,pbVar8);
      }
      *param_4 = (int)local_14 - (int)param_3;
      return 0;
    }
  } while( true );
}

