/*
 * Program: BF1942_r.exe
 * Function: FUN_00964048
 * Entry: 00964048
 * Naming: address-based
 */


undefined4 FUN_00964048(byte *param_1,byte *param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  int local_20;
  byte *local_1c;
  uint local_c;
  uint local_8;
  
  pbVar10 = param_1;
  pbVar4 = param_1 + (int)param_2;
  local_1c = pbVar4 + -9;
  memset(param_5,0,0x10000);
  pbVar14 = param_1 + 1;
  uVar5 = ((uint)*param_1 << 5 ^ (uint)*pbVar14) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar5 * 0x9f5f >> 5 & 0xfff) * 0x10 + (int)param_5) = param_1;
  uVar5 = ((uint)*param_1 << 10 ^ uVar5) << 5 ^ (uint)param_1[3];
  param_1 = param_3;
  local_c = 1;
  pbVar8 = param_3;
  do {
    pbVar6 = (byte *)0x0;
    local_20 = 4;
    param_2 = (byte *)0x0;
    puVar1 = (undefined4 *)((uVar5 * 0x9f5f >> 5 & 0xfff) * 0x10 + (int)param_5);
    do {
      puVar13 = puVar1;
      pbVar11 = (byte *)*puVar13;
      if (((pbVar11 != (byte *)0x0) &&
          (uVar7 = (int)pbVar14 - (int)pbVar11, pbVar6 = param_2, uVar7 < 0x10000)) &&
         (pbVar11[(int)param_2] == pbVar14[(int)param_2])) {
        pbVar2 = param_2;
        uVar9 = local_8;
        pbVar8 = param_1;
        if (*pbVar11 == *pbVar14) {
          if (pbVar11[1] == pbVar14[1]) {
            if (pbVar11[2] == pbVar14[2]) {
              pbVar12 = pbVar14 + 4;
              if (pbVar11[3] == pbVar14[3]) {
                bVar3 = *pbVar12;
                pbVar12 = pbVar14 + 5;
                if (pbVar11[4] == bVar3) {
                  bVar3 = *pbVar12;
                  pbVar12 = pbVar14 + 6;
                  if (pbVar11[5] == bVar3) {
                    bVar3 = *pbVar12;
                    pbVar12 = pbVar14 + 7;
                    if (((pbVar11[6] == bVar3) &&
                        (bVar3 = *pbVar12, pbVar12 = pbVar14 + 8, pbVar11[7] == bVar3)) &&
                       (bVar3 = *pbVar12, pbVar12 = pbVar14 + 9, pbVar11[8] == bVar3)) {
                      local_20 = local_20 + local_c;
                      local_c = local_c + 1 & 3;
                      param_2 = (byte *)0x9;
                      puVar13[local_20 + -4] = pbVar14;
                      pbVar6 = param_2;
                      local_8 = uVar7;
                      goto LAB_009641b6;
                    }
                  }
                }
              }
              pbVar2 = pbVar12 + (-1 - (int)pbVar14);
              uVar9 = uVar7;
              if (pbVar12 + (-1 - (int)pbVar14) <= param_2) goto LAB_00964184;
            }
          }
        }
        local_8 = uVar9;
        param_2 = pbVar2;
        pbVar6 = param_2;
      }
LAB_00964184:
      local_20 = local_20 + -1;
      puVar1 = puVar13 + 1;
    } while (local_20 != 0);
    puVar13[local_c - 3] = pbVar14;
    local_c = local_c + 1 & 3;
    if ((pbVar6 < (byte *)0x4) && ((pbVar6 != (byte *)0x3 || (0x2000 < local_8)))) {
      pbVar6 = pbVar14 + 1;
      if (pbVar4 + -9 <= pbVar6) {
LAB_009643c7:
        if (0 < (int)pbVar4 - (int)pbVar10) {
          pbVar8 = (byte *)FUN_009682ea(pbVar8,pbVar10,(int)pbVar4 - (int)pbVar10);
        }
        *param_4 = (int)pbVar8 - (int)param_3;
        return 0;
      }
      uVar5 = (uint)*pbVar14 << 10 ^ uVar5;
    }
    else {
LAB_009641b6:
      param_1 = (byte *)((int)pbVar14 - (int)pbVar10);
      pbVar11 = pbVar10;
      if (0 < (int)param_1) {
        if (pbVar14 == local_1c) {
          pbVar8[-2] = pbVar8[-2] & 0x1f;
          *pbVar8 = *pbVar10;
          pbVar8 = pbVar8 + 1;
          pbVar10 = pbVar10 + 1;
        }
        else if (param_1 < 0x20) {
          *pbVar8 = (byte)param_1;
          pbVar8 = pbVar8 + 1;
          do {
            *pbVar8 = *pbVar10;
            pbVar8 = pbVar8 + 1;
            pbVar10 = pbVar10 + 1;
            param_1 = (byte *)((int)param_1 - 1);
          } while (param_1 != (byte *)0x0);
        }
        else {
          if (0x117 < param_1) {
            pbVar8 = (byte *)FUN_009682ea(pbVar8,pbVar10,param_1);
            pbVar6 = param_2;
            pbVar11 = pbVar14;
            goto LAB_0096425a;
          }
          *pbVar8 = 0;
          pbVar8[1] = (byte)param_1 - 0x20;
          pbVar8 = pbVar8 + 2;
          do {
            *pbVar8 = *pbVar10;
            pbVar8 = pbVar8 + 1;
            pbVar10 = pbVar10 + 1;
            param_1 = (byte *)((int)param_1 - 1);
          } while (param_1 != (byte *)0x0);
        }
        local_1c = pbVar14 + 4;
        pbVar11 = pbVar10;
      }
LAB_0096425a:
      pbVar10 = pbVar14 + (int)pbVar6;
      if (pbVar6 < (byte *)0x9) {
        if (0x2000 < local_8) {
LAB_00964288:
          param_2 = (byte *)(uint)(byte)((char)pbVar6 - 3U | 0x20);
          goto LAB_0096428c;
        }
        local_8 = local_8 - 1;
        *pbVar8 = ((char)pbVar6 + -1) * ' ' | (byte)local_8 & 0x1f;
        bVar3 = (byte)(local_8 >> 5);
      }
      else {
        for (pbVar14 = pbVar10 + -local_8; (pbVar10 < pbVar4 && (*pbVar14 == *pbVar10));
            pbVar14 = pbVar14 + 1) {
          pbVar10 = pbVar10 + 1;
        }
        pbVar6 = pbVar10 + -(int)pbVar11;
        if (pbVar6 < (byte *)0x23) goto LAB_00964288;
        param_2 = pbVar6 + -0x22;
        *pbVar8 = 0x20;
        pbVar8 = pbVar8 + 1;
        if ((byte *)0xff < param_2) {
          uVar7 = (uint)(pbVar6 + -0x122) / 0xff + 1;
          pbVar14 = pbVar8;
          for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            pbVar14[0] = 0;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            pbVar14 = pbVar14 + 4;
          }
          for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pbVar14 = 0;
            pbVar14 = pbVar14 + 1;
          }
          pbVar8 = pbVar8 + uVar7;
          do {
            param_2 = param_2 + -0xff;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
LAB_0096428c:
        *pbVar8 = (byte)param_2;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = (byte)local_8;
        bVar3 = (byte)(local_8 >> 8);
      }
      pbVar8[1] = bVar3;
      pbVar8 = pbVar8 + 2;
      if (pbVar4 + -9 <= pbVar10) goto LAB_009643c7;
      uVar7 = ((uint)*pbVar11 << 10 ^ uVar5) << 5 ^ (uint)pbVar11[3];
      *(byte **)((int)param_5 + (local_c + (uVar7 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar11 + 1;
      uVar5 = local_c + 1 & 3;
      local_c = uVar5 + 1 & 3;
      *(byte **)((int)param_5 +
                (uVar5 + ((((uint)pbVar11[1] << 10 ^ uVar7) << 5 ^ (uint)pbVar11[4]) * 0x9f5f >> 5 &
                         0xfff) * 4) * 4) = pbVar11 + 2;
      uVar5 = (uint)*pbVar10 << 5 ^ (uint)pbVar10[1];
      pbVar6 = pbVar10;
      param_1 = pbVar8;
    }
    uVar5 = uVar5 << 5 ^ (uint)pbVar6[2];
    pbVar14 = pbVar6;
  } while( true );
}


