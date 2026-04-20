/*
 * Program: BF1942_r.exe
 * Function: FUN_009648a2
 * Entry: 009648a2
 * Naming: address-based
 */


undefined4 FUN_009648a2(byte *param_1,uint param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int local_1c;
  byte *local_18;
  uint local_10;
  
  pbVar4 = param_1 + param_2;
  local_18 = pbVar4 + -9;
  memset(param_5,0,0x10000);
  uVar5 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)((int)param_5 + (uVar5 * 0x9f5f >> 5 & 0x1fff) * 8) = param_1;
  uVar5 = ((uint)*param_1 << 10 ^ uVar5) << 5 ^ (uint)param_1[3];
  param_2 = 1;
  pbVar11 = param_1;
  pbVar7 = param_1 + 1;
  pbVar14 = param_3;
  do {
    pbVar8 = (byte *)0x0;
    local_1c = 2;
    param_1 = (byte *)0x0;
    puVar1 = (undefined4 *)((int)param_5 + (uVar5 * 0x9f5f >> 5 & 0x1fff) * 8);
    do {
      puVar6 = puVar1;
      pbVar12 = (byte *)*puVar6;
      if (((pbVar12 != (byte *)0x0) && (uVar10 = (int)pbVar7 - (int)pbVar12, uVar10 < 0x10000)) &&
         (pbVar12[(int)pbVar8] == pbVar7[(int)pbVar8])) {
        pbVar2 = param_1;
        uVar9 = local_10;
        if (*pbVar12 == *pbVar7) {
          if (pbVar12[1] == pbVar7[1]) {
            if (pbVar12[2] == pbVar7[2]) {
              pbVar13 = pbVar7 + 4;
              if (pbVar12[3] == pbVar7[3]) {
                bVar3 = *pbVar13;
                pbVar13 = pbVar7 + 5;
                if (pbVar12[4] == bVar3) {
                  bVar3 = *pbVar13;
                  pbVar13 = pbVar7 + 6;
                  if (pbVar12[5] == bVar3) {
                    bVar3 = *pbVar13;
                    pbVar13 = pbVar7 + 7;
                    if (((pbVar12[6] == bVar3) &&
                        (bVar3 = *pbVar13, pbVar13 = pbVar7 + 8, pbVar12[7] == bVar3)) &&
                       (bVar3 = *pbVar13, pbVar13 = pbVar7 + 9, pbVar12[8] == bVar3)) {
                      puVar6[local_1c + param_2 + -2] = pbVar7;
                      param_1 = (byte *)0x9;
                      param_2 = param_2 - 1 & 1;
                      pbVar8 = param_1;
                      local_10 = uVar10;
                      goto LAB_00964a0a;
                    }
                  }
                }
              }
              pbVar8 = param_1;
              pbVar2 = pbVar13 + (-1 - (int)pbVar7);
              uVar9 = uVar10;
              if (pbVar13 + (-1 - (int)pbVar7) <= param_1) goto LAB_009649d2;
            }
          }
        }
        local_10 = uVar9;
        param_1 = pbVar2;
        pbVar8 = param_1;
      }
LAB_009649d2:
      local_1c = local_1c + -1;
      puVar1 = puVar6 + 1;
    } while (local_1c != 0);
    puVar6[param_2 - 1] = pbVar7;
    param_2 = param_2 - 1 & 1;
    if ((pbVar8 < (byte *)0x4) && ((pbVar8 != (byte *)0x3 || (0x2000 < local_10)))) {
      pbVar8 = pbVar7 + 1;
      if (pbVar4 + -9 <= pbVar8) {
LAB_00964c0b:
        if (0 < (int)pbVar4 - (int)pbVar11) {
          pbVar14 = (byte *)FUN_009682ea(pbVar14,pbVar11,(int)pbVar4 - (int)pbVar11);
        }
        *param_4 = (int)pbVar14 - (int)param_3;
        return 0;
      }
      uVar5 = (uint)*pbVar7 << 10 ^ uVar5;
    }
    else {
LAB_00964a0a:
      uVar10 = (int)pbVar7 - (int)pbVar11;
      pbVar12 = pbVar11;
      if (0 < (int)uVar10) {
        if (pbVar7 == local_18) {
          pbVar14[-2] = pbVar14[-2] & 0x1f;
          *pbVar14 = *pbVar11;
          pbVar14 = pbVar14 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else if (uVar10 < 0x20) {
          *pbVar14 = (byte)uVar10;
          pbVar14 = pbVar14 + 1;
          do {
            *pbVar14 = *pbVar11;
            pbVar14 = pbVar14 + 1;
            pbVar11 = pbVar11 + 1;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        else {
          if (0x117 < uVar10) {
            pbVar14 = (byte *)FUN_009682ea(pbVar14,pbVar11,uVar10);
            pbVar8 = param_1;
            pbVar12 = pbVar7;
            goto LAB_00964aa1;
          }
          *pbVar14 = 0;
          pbVar14[1] = (byte)uVar10 - 0x20;
          pbVar14 = pbVar14 + 2;
          do {
            *pbVar14 = *pbVar11;
            pbVar14 = pbVar14 + 1;
            pbVar11 = pbVar11 + 1;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        local_18 = pbVar7 + 4;
        pbVar12 = pbVar11;
      }
LAB_00964aa1:
      pbVar11 = pbVar7 + (int)pbVar8;
      if (pbVar8 < (byte *)0x9) {
        if (0x2000 < local_10) {
          *pbVar14 = (char)pbVar8 - 3U | 0x20;
          goto LAB_00964ad5;
        }
        local_10 = local_10 - 1;
        *pbVar14 = ((char)pbVar8 + -1) * ' ' | (byte)local_10 & 0x1f;
        bVar3 = (byte)(local_10 >> 5);
      }
      else {
        for (pbVar7 = pbVar11 + -local_10; (pbVar11 < pbVar4 && (*pbVar7 == *pbVar11));
            pbVar7 = pbVar7 + 1) {
          pbVar11 = pbVar11 + 1;
        }
        uVar10 = (int)pbVar11 - (int)pbVar12;
        if (uVar10 < 0x23) {
          param_1 = (byte *)(uint)(byte)((char)uVar10 - 3U | 0x20);
        }
        else {
          param_1 = (byte *)(uVar10 - 0x22);
          *pbVar14 = 0x20;
          pbVar14 = pbVar14 + 1;
          if (0xff < param_1) {
            uVar10 = (uVar10 - 0x122) / 0xff + 1;
            pbVar7 = pbVar14;
            for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              pbVar7[0] = 0;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              pbVar7 = pbVar7 + 4;
            }
            for (uVar9 = uVar10 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *pbVar7 = 0;
              pbVar7 = pbVar7 + 1;
            }
            pbVar14 = pbVar14 + uVar10;
            do {
              param_1 = (byte *)((int)param_1 - 0xff);
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
          }
        }
        *pbVar14 = (byte)param_1;
LAB_00964ad5:
        pbVar14 = pbVar14 + 1;
        *pbVar14 = (byte)local_10;
        bVar3 = (byte)(local_10 >> 8);
      }
      pbVar14[1] = bVar3;
      pbVar14 = pbVar14 + 2;
      if (pbVar4 + -9 <= pbVar11) goto LAB_00964c0b;
      uVar10 = ((uint)*pbVar12 << 10 ^ uVar5) << 5 ^ (uint)pbVar12[3];
      *(byte **)((int)param_5 + (param_2 + (uVar10 * 0x9f5f >> 5 & 0x1fff) * 2) * 4) = pbVar12 + 1;
      uVar5 = param_2 - 1 & 1;
      param_2 = uVar5 - 1 & 1;
      *(byte **)((int)param_5 +
                (uVar5 + ((((uint)pbVar12[1] << 10 ^ uVar10) << 5 ^ (uint)pbVar12[4]) * 0x9f5f >> 5
                         & 0x1fff) * 2) * 4) = pbVar12 + 2;
      uVar5 = (uint)*pbVar11 << 5 ^ (uint)pbVar11[1];
      pbVar8 = pbVar11;
    }
    uVar5 = uVar5 << 5 ^ (uint)pbVar8[2];
    pbVar7 = pbVar8;
  } while( true );
}


