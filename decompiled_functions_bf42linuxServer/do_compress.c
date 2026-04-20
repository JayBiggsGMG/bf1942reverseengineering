// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E27E0


undefined4 do_compress(byte *param_1,uint param_2,byte *param_3,int *param_4,byte *param_5)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte local_22;
  byte local_21;
  byte *local_20;
  byte *local_14;
  
  pbVar1 = param_1 + (param_2 - 0xc);
  pbVar5 = param_1 + (param_2 - 3);
  local_14 = param_3;
  pbVar6 = param_3;
  if (0xd < param_2) {
    memset(param_5,0,0x8000);
    *(byte **)(param_5 +
              ((((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2]) * 0x9f5f >> 5 &
              0x1fff) * 4) = param_1;
    local_22 = param_1[3];
    local_21 = param_1[2];
    bVar4 = param_1[1];
    pbVar7 = param_1 + 1;
    do {
      while( true ) {
        uVar2 = (((uint)local_22 << 5 ^ (uint)local_21) << 5 ^ (uint)bVar4) * 0x21 >> 5 & 0x1fff;
        pbVar8 = *(byte **)(param_5 + uVar2 * 4);
        pbVar6 = param_5;
        if ((pbVar8 != (byte *)0x0) &&
           (local_20 = pbVar7 + -(int)pbVar8, pbVar6 = local_20, local_20 < (byte *)0x2001)) break;
LAB_080e28d5:
        *(byte **)(param_5 + uVar2 * 4) = pbVar7;
        pbVar8 = pbVar7 + 1;
        if (pbVar1 <= pbVar8) goto LAB_080e28f4;
        local_22 = pbVar7[3];
        local_21 = pbVar7[2];
        bVar4 = *pbVar8;
        pbVar7 = pbVar8;
      }
      if ((*pbVar8 != bVar4) || ((pbVar8[1] != local_21 || (pbVar8[2] != local_22)))) {
        uVar2 = uVar2 ^ 0x1fff;
        pbVar8 = *(byte **)(param_5 + uVar2 * 4);
        pbVar6 = param_5;
        if ((pbVar8 == (byte *)0x0) ||
           ((((local_20 = pbVar7 + -(int)pbVar8, pbVar6 = local_20, (byte *)0x2000 < local_20 ||
              (*pbVar8 != bVar4)) || (pbVar8[1] != local_21)) ||
            (pbVar6 = (byte *)CONCAT31((int3)((uint)local_20 >> 8),local_22), pbVar8[2] != local_22)
            ))) goto LAB_080e28d5;
      }
      *(byte **)(param_5 + uVar2 * 4) = pbVar7;
      iVar3 = (int)pbVar7 - (int)param_1;
      if (0 < iVar3) {
        if (iVar3 < 0x20) {
          *local_14 = (byte)iVar3;
          local_14 = local_14 + 1;
          do {
            bVar4 = *param_1;
            param_1 = param_1 + 1;
            *local_14 = bVar4;
            local_14 = local_14 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        else {
          local_14 = (byte *)store_run(local_14,param_1,iVar3,param_5);
        }
      }
      pbVar6 = pbVar7 + 4;
      if (pbVar8[3] == pbVar7[3]) {
        pbVar6 = pbVar7 + 5;
        if (pbVar8[4] != pbVar7[4]) goto LAB_080e2986;
        pbVar6 = pbVar7 + 6;
        if (pbVar8[5] != pbVar7[5]) goto LAB_080e2986;
        pbVar6 = pbVar7 + 7;
        if (pbVar8[6] != pbVar7[6]) goto LAB_080e2986;
        pbVar6 = pbVar7 + 8;
        if (pbVar8[7] != pbVar7[7]) goto LAB_080e2986;
        param_1 = pbVar7 + 9;
        pbVar9 = pbVar8 + 9;
        pbVar6 = param_1;
        if (pbVar8[8] != pbVar7[8]) goto LAB_080e2986;
        pbVar6 = pbVar5;
        if (pbVar7 + 0x108 < pbVar5) {
          pbVar6 = pbVar7 + 0x108;
        }
        if ((param_1 < pbVar6) && (*pbVar9 == *param_1)) {
          do {
            param_1 = param_1 + 1;
            pbVar9 = pbVar9 + 1;
            if (pbVar6 <= param_1) break;
          } while (*pbVar9 == *param_1);
        }
        local_20 = local_20 + -1;
        *local_14 = (byte)local_20 | 0xe0;
        local_20._0_1_ = (byte)((uint)local_20 >> 5);
        local_14[1] = (byte)local_20;
        local_14[2] = (byte)(param_1 + (-9 - (int)pbVar7));
        local_14 = local_14 + 3;
        local_21 = param_1[1];
        pbVar6 = (byte *)CONCAT31((int3)((uint)(param_1 + (-9 - (int)pbVar7)) >> 8),local_21);
        bVar4 = *param_1;
        local_22 = param_1[2];
      }
      else {
LAB_080e2986:
        param_1 = pbVar6 + -1;
        local_20 = local_20 + -1;
        *local_14 = (((char)param_1 - (char)pbVar7) + -2) * ' ' | (byte)local_20 & 0x1f;
        local_20._0_1_ = (byte)((uint)local_20 >> 5);
        local_14[1] = (byte)local_20;
        local_14 = local_14 + 2;
        local_21 = *pbVar6;
        bVar4 = *param_1;
        local_22 = pbVar6[1];
        pbVar6 = (byte *)CONCAT31((int3)((uint)local_14 >> 8),local_22);
      }
      pbVar7 = param_1;
    } while (param_1 < pbVar1);
  }
LAB_080e28f4:
  if (0 < (int)(pbVar5 + (3 - (int)param_1))) {
    local_14 = (byte *)store_run(local_14,param_1,pbVar5 + (3 - (int)param_1),pbVar6);
  }
  *param_4 = (int)local_14 - (int)param_3;
  return 0;
}

