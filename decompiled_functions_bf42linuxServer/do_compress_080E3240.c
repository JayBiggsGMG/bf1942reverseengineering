// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E3240


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte local_26;
  byte local_25;
  uint local_24;
  byte *local_20;
  byte *local_14;
  
  pbVar1 = param_1 + param_2 + -0xc;
  local_14 = param_3;
  pbVar2 = param_1 + param_2 + -3;
  memset(param_5,0,0x8000);
  *(byte **)((int)param_5 +
            ((((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2]) * 0x9f5f >> 5 &
            0x1fff) * 4) = param_1;
  local_26 = param_1[3];
  local_25 = param_1[2];
  bVar4 = param_1[1];
  pbVar6 = param_1 + 1;
  pbVar10 = param_1;
  local_20 = pbVar1;
  do {
    while( true ) {
      uVar3 = (((uint)local_26 << 5 ^ (uint)local_25) << 5 ^ (uint)bVar4) * 0x21 >> 5 & 0x1fff;
      pbVar9 = *(byte **)((int)param_5 + uVar3 * 4);
      if (((param_1 <= pbVar9) && (local_24 = (int)pbVar6 - (int)pbVar9, local_24 != 0)) &&
         (local_24 < 0x2001)) break;
LAB_080e3334:
      *(byte **)((int)param_5 + uVar3 * 4) = pbVar6;
      pbVar7 = pbVar6 + 1;
      if (pbVar1 <= pbVar7) goto LAB_080e3353;
      local_26 = pbVar6[3];
      local_25 = pbVar6[2];
      bVar4 = *pbVar7;
      pbVar6 = pbVar7;
    }
    if (((*pbVar9 != bVar4) || (pbVar9[1] != local_25)) || (pbVar7 = pbVar9, pbVar9[2] != local_26))
    {
      uVar3 = uVar3 ^ 0x1fff;
      pbVar9 = *(byte **)((int)param_5 + uVar3 * 4);
      if (((pbVar9 < param_1) || (local_24 = (int)pbVar6 - (int)pbVar9, local_24 == 0)) ||
         ((0x2000 < local_24 ||
          (((*pbVar9 != bVar4 || (pbVar9[1] != local_25)) ||
           (pbVar7 = pbVar9, pbVar9[2] != local_26)))))) goto LAB_080e3334;
    }
    uVar5 = (int)pbVar6 - (int)pbVar10;
    *(byte **)((int)param_5 + uVar3 * 4) = pbVar6;
    if (0 < (int)uVar5) {
      if ((int)pbVar6 - (int)local_20 == 4) {
        local_14[-2] = local_14[-2] & 0x1f;
        *local_14 = *pbVar10;
        local_14 = local_14 + 1;
        local_20 = pbVar6;
      }
      else if (uVar5 < 0x20) {
        *local_14 = (byte)uVar5;
        local_14 = local_14 + 1;
        do {
          bVar4 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          *local_14 = bVar4;
          local_14 = local_14 + 1;
          uVar5 = uVar5 - 1;
          local_20 = pbVar6;
        } while (uVar5 != 0);
      }
      else if (uVar5 < 0x118) {
        *local_14 = 0;
        local_14[1] = (byte)uVar5 - 0x20;
        local_14 = local_14 + 2;
        do {
          bVar4 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          *local_14 = bVar4;
          local_14 = local_14 + 1;
          uVar5 = uVar5 - 1;
          local_20 = pbVar6;
        } while (uVar5 != 0);
      }
      else {
        local_14 = (byte *)store_run(local_14,pbVar10,uVar5,(int)pbVar6 - (int)local_20);
      }
    }
    pbVar9 = pbVar7 + 4;
    pbVar8 = pbVar6 + 4;
    if (pbVar7[3] == pbVar6[3]) {
      bVar4 = *pbVar9;
      pbVar9 = pbVar7 + 5;
      pbVar8 = pbVar6 + 5;
      if (bVar4 != pbVar6[4]) goto LAB_080e33f6;
      bVar4 = *pbVar9;
      pbVar9 = pbVar7 + 6;
      pbVar8 = pbVar6 + 6;
      if (bVar4 != pbVar6[5]) goto LAB_080e33f6;
      bVar4 = *pbVar9;
      pbVar9 = pbVar7 + 7;
      pbVar8 = pbVar6 + 7;
      if (bVar4 != pbVar6[6]) goto LAB_080e33f6;
      bVar4 = *pbVar9;
      pbVar9 = pbVar7 + 8;
      pbVar8 = pbVar6 + 8;
      if (bVar4 != pbVar6[7]) goto LAB_080e33f6;
      bVar4 = *pbVar9;
      pbVar10 = pbVar6 + 9;
      pbVar9 = pbVar7 + 9;
      pbVar8 = pbVar10;
      if (bVar4 != pbVar6[8]) goto LAB_080e33f6;
      pbVar7 = pbVar2;
      if (pbVar6 + 0x108 < pbVar2) {
        pbVar7 = pbVar6 + 0x108;
      }
      if ((pbVar10 < pbVar7) && (*pbVar9 == *pbVar10)) {
        do {
          pbVar10 = pbVar10 + 1;
          pbVar9 = pbVar9 + 1;
          if (pbVar7 <= pbVar10) break;
        } while (*pbVar9 == *pbVar10);
      }
      local_24 = local_24 - 1;
      *local_14 = (byte)local_24 | 0xe0;
      local_24._0_1_ = (byte)(local_24 >> 5);
      local_14[1] = (byte)local_24;
      local_14[2] = ((char)pbVar10 - (char)pbVar6) - 9;
      local_14 = local_14 + 3;
      local_25 = pbVar10[1];
      bVar4 = *pbVar10;
      local_26 = pbVar10[2];
    }
    else {
LAB_080e33f6:
      pbVar10 = pbVar8 + -1;
      local_24 = local_24 - 1;
      *local_14 = (((char)pbVar10 - (char)pbVar6) + -2) * ' ' | (byte)local_24 & 0x1f;
      local_24._0_1_ = (byte)(local_24 >> 5);
      local_14[1] = (byte)local_24;
      local_14 = local_14 + 2;
      local_25 = *pbVar8;
      bVar4 = *pbVar10;
      local_26 = pbVar8[1];
    }
    pbVar6 = pbVar10;
  } while (pbVar10 < pbVar1);
LAB_080e3353:
  if (0 < (int)(pbVar2 + (3 - (int)pbVar10))) {
    local_14 = (byte *)store_run(local_14,pbVar10,pbVar2 + (3 - (int)pbVar10),pbVar9);
  }
  *param_4 = (int)local_14 - (int)param_3;
  return 0;
}

