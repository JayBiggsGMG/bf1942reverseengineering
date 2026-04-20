/*
 * Program: BF1942_r.exe
 * Function: FUN_009663a2
 * Entry: 009663a2
 * Naming: address-based
 */


undefined4 FUN_009663a2(byte *param_1,byte *param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte *pbVar13;
  uint local_24;
  int local_20;
  byte *local_14;
  byte *local_8;
  
  pbVar4 = param_1 + (int)param_2;
  memset(param_5,0,0x40000);
  pbVar13 = param_1 + 1;
  uVar7 = ((uint)*param_1 << 5 ^ (uint)*pbVar13) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5) = param_1;
  local_8 = param_3;
  local_14 = param_1;
  local_24 = 1;
  uVar7 = ((uint)*param_1 << 10 ^ uVar7) << 5 ^ (uint)param_1[3];
  pbVar6 = param_3;
  pbVar8 = param_1;
  param_1 = pbVar13;
  do {
    param_2 = (byte *)0x0;
    local_20 = 8;
    puVar3 = (undefined4 *)((uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5);
    do {
      puVar11 = puVar3;
      pbVar10 = (byte *)*puVar11;
      if ((pbVar10 == (byte *)0x0) ||
         (pbVar5 = pbVar13 + -(int)pbVar10, pbVar6 = local_8, (byte *)0x2000 < pbVar5)) {
        *puVar11 = pbVar13;
      }
      else if (pbVar10[(int)param_2] == pbVar13[(int)param_2]) {
        pbVar8 = local_14;
        if (*pbVar10 == *pbVar13) {
          if (pbVar10[1] == pbVar13[1]) {
            if (pbVar10[2] == pbVar13[2]) {
              pbVar9 = pbVar13 + 4;
              if (pbVar10[3] == pbVar13[3]) {
                bVar1 = *pbVar9;
                pbVar9 = pbVar13 + 5;
                if (pbVar10[4] != bVar1) goto LAB_009664ea;
                bVar1 = *pbVar9;
                pbVar9 = pbVar13 + 6;
                if (pbVar10[5] != bVar1) goto LAB_009664ea;
                bVar1 = *pbVar9;
                pbVar9 = pbVar13 + 7;
                if (((pbVar10[6] != bVar1) ||
                    (bVar1 = *pbVar9, pbVar9 = pbVar13 + 8, pbVar10[7] != bVar1)) ||
                   (bVar1 = *pbVar9, pbVar9 = pbVar13 + 9, pbVar10[8] != bVar1)) goto LAB_009664ea;
                if (((byte *)0x8 < param_2) && (param_1 <= pbVar5)) goto LAB_00966511;
                param_2 = (byte *)0x9;
                pbVar9 = param_2;
              }
              else {
LAB_009664ea:
                pbVar9 = pbVar9 + (-1 - (int)pbVar13);
                if ((pbVar9 <= param_2) &&
                   ((pbVar9 != param_2 || (pbVar9 = param_2, param_1 <= pbVar5))))
                goto LAB_00966511;
              }
              param_2 = pbVar9;
              param_1 = pbVar5;
            }
          }
        }
      }
LAB_00966511:
      pbVar10 = param_1;
      local_20 = local_20 + -1;
      puVar3 = puVar11 + 1;
    } while (local_20 != 0);
    puVar11[local_24 - 7] = pbVar13;
    local_24 = local_24 + 1 & 7;
    if ((param_2 < (byte *)0x4) && (param_2 != (byte *)0x3)) {
      pbVar10 = pbVar13 + 1;
      pbVar5 = pbVar8;
      if (pbVar4 + -9 <= pbVar10) goto LAB_009666d1;
      bVar1 = *pbVar13;
      bVar2 = pbVar13[3];
    }
    else {
      uVar12 = (int)pbVar13 - (int)pbVar8;
      pbVar5 = local_8;
      if (0 < (int)uVar12) {
        local_8._0_1_ = (byte)uVar12;
        local_8 = (byte *)uVar12;
        if (uVar12 < 0x20) {
          *pbVar6 = (byte)local_8;
          pbVar6 = pbVar6 + 1;
          do {
            *pbVar6 = *pbVar8;
            pbVar6 = pbVar6 + 1;
            pbVar8 = pbVar8 + 1;
            local_8 = (byte *)((int)local_8 - 1);
            pbVar5 = pbVar6;
          } while (local_8 != (byte *)0x0);
        }
        else if (uVar12 < 0x118) {
          *pbVar6 = 0;
          pbVar6[1] = (byte)local_8 - 0x20;
          pbVar6 = pbVar6 + 2;
          do {
            *pbVar6 = *pbVar8;
            pbVar6 = pbVar6 + 1;
            pbVar8 = pbVar8 + 1;
            local_8 = (byte *)((int)local_8 - 1);
            pbVar5 = pbVar6;
          } while (local_8 != (byte *)0x0);
        }
        else {
          pbVar6 = (byte *)FUN_009682ea(pbVar6,pbVar8,uVar12);
          pbVar8 = pbVar13;
          pbVar5 = pbVar6;
        }
      }
      local_8 = pbVar5;
      pbVar5 = pbVar13 + (int)param_2;
      if (param_2 < (byte *)0x9) {
        param_1 = param_1 + -1;
        *local_8 = ((char)param_2 + -2) * ' ' | (byte)param_1 & 0x1f;
        local_8[1] = (byte)((uint)param_1 >> 5);
        pbVar6 = local_8 + 2;
        if (pbVar4 + -9 <= pbVar5) goto LAB_009666d1;
        pbVar8 = pbVar8 + 1;
        do {
          uVar7 = ((uint)pbVar8[-1] << 10 ^ uVar7) << 5 ^ (uint)pbVar8[2];
          *(byte **)((uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5) = pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (pbVar8 < pbVar5);
      }
      else {
        pbVar13 = pbVar5 + -(int)param_1;
        param_2 = pbVar4;
        if (pbVar5 + 0xff < pbVar4) {
          param_2 = pbVar5 + 0xff;
        }
        for (; (pbVar5 < param_2 && (*pbVar13 == *pbVar5)); pbVar13 = pbVar13 + 1) {
          pbVar5 = pbVar5 + 1;
        }
        param_1 = param_1 + -1;
        *pbVar6 = (byte)param_1 | 0xe0;
        pbVar6[1] = (byte)((uint)param_1 >> 5);
        pbVar6[2] = ((char)pbVar5 - (char)pbVar8) - 9;
        pbVar6 = pbVar6 + 3;
        if (pbVar4 + -9 <= pbVar5) {
LAB_009666d1:
          if (0 < (int)pbVar4 - (int)pbVar5) {
            pbVar6 = (byte *)FUN_009682ea(pbVar6,pbVar5,(int)pbVar4 - (int)pbVar5);
          }
          *param_4 = (int)pbVar6 - (int)param_3;
          return 0;
        }
        pbVar8 = pbVar8 + 1;
        do {
          uVar7 = ((uint)pbVar8[-1] << 10 ^ uVar7) << 5 ^ (uint)pbVar8[2];
          *(byte **)((uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5) = pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (pbVar8 < pbVar5);
      }
      param_1 = pbVar10 + -1;
      bVar1 = pbVar8[-1];
      bVar2 = pbVar8[2];
      pbVar10 = pbVar5;
      local_14 = pbVar8;
      local_8 = pbVar6;
    }
    uVar7 = ((uint)bVar1 << 10 ^ uVar7) << 5 ^ (uint)bVar2;
    pbVar13 = pbVar10;
  } while( true );
}


