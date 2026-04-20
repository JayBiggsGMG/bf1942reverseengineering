/*
 * Program: BF1942_r.exe
 * Function: FUN_0096440d
 * Entry: 0096440d
 * Naming: address-based
 */


undefined4 FUN_0096440d(byte *param_1,byte *param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int local_20;
  byte *local_1c;
  uint local_10;
  uint local_c;
  byte *local_8;
  
  pbVar4 = param_1 + (int)param_2;
  local_1c = pbVar4 + -9;
  memset(param_5,0,0x10000);
  pbVar11 = param_1 + 1;
  uVar5 = ((uint)*param_1 << 5 ^ (uint)*pbVar11) << 5 ^ (uint)param_1[2];
  *(byte **)((int)param_5 + (uVar5 * 0x9f5f >> 5 & 0x1fff) * 8) = param_1;
  param_2 = param_3;
  local_10 = 1;
  pbVar9 = param_3;
  pbVar12 = param_1;
  param_1 = (byte *)(((uint)*param_1 << 10 ^ uVar5) << 5 ^ (uint)param_1[3]);
  do {
    while( true ) {
      local_8 = (byte *)0x0;
      local_20 = 2;
      puVar2 = (undefined4 *)((int)param_5 + ((uint)((int)param_1 * 0x9f5f) >> 5 & 0x1fff) * 8);
      do {
        puVar6 = puVar2;
        pbVar7 = (byte *)*puVar6;
        if (((pbVar7 != (byte *)0x0) && (uVar5 = (int)pbVar11 - (int)pbVar7, uVar5 < 0x10000)) &&
           (pbVar7[(int)local_8] == pbVar11[(int)local_8])) {
          pbVar9 = param_2;
          if (*pbVar7 == *pbVar11) {
            if (pbVar7[1] == pbVar11[1]) {
              if (pbVar7[2] == pbVar11[2]) {
                pbVar10 = pbVar11 + 4;
                if (pbVar7[3] == pbVar11[3]) {
                  bVar3 = *pbVar10;
                  pbVar10 = pbVar11 + 5;
                  if (pbVar7[4] == bVar3) {
                    bVar3 = *pbVar10;
                    pbVar10 = pbVar11 + 6;
                    if (pbVar7[5] == bVar3) {
                      bVar3 = *pbVar10;
                      pbVar10 = pbVar11 + 7;
                      if (((pbVar7[6] == bVar3) &&
                          (bVar3 = *pbVar10, pbVar10 = pbVar11 + 8, pbVar7[7] == bVar3)) &&
                         (bVar3 = *pbVar10, pbVar10 = pbVar11 + 9, pbVar7[8] == bVar3)) {
                        puVar6[local_20 + local_10 + -2] = pbVar11;
                        local_10 = local_10 - 1 & 1;
                        local_8 = (byte *)0x9;
                        local_c = uVar5;
                        goto LAB_00964584;
                      }
                    }
                  }
                }
                if (local_8 < pbVar10 + (-1 - (int)pbVar11)) {
                  local_c = uVar5;
                  local_8 = pbVar10 + (-1 - (int)pbVar11);
                }
              }
            }
          }
        }
        local_20 = local_20 + -1;
        puVar2 = puVar6 + 1;
      } while (local_20 != 0);
      puVar6[local_10 - 1] = pbVar11;
      local_10 = local_10 - 1 & 1;
      if (((byte *)0x3 < local_8) || ((local_8 == (byte *)0x3 && (local_c < 0x2001)))) break;
      pbVar7 = pbVar12;
      if (pbVar4 + -9 <= pbVar11 + 1) goto LAB_0096485c;
      bVar3 = *pbVar11;
      bVar1 = pbVar11[3];
      pbVar11 = pbVar11 + 1;
LAB_009646b8:
      param_1 = (byte *)(((uint)bVar3 << 10 ^ (uint)param_1) << 5 ^ (uint)bVar1);
    }
LAB_00964584:
    param_2 = (byte *)((int)pbVar11 - (int)pbVar12);
    if (0 < (int)param_2) {
      if (pbVar11 == local_1c) {
        pbVar9[-2] = pbVar9[-2] & 0x1f;
        *pbVar9 = *pbVar12;
        pbVar9 = pbVar9 + 1;
        pbVar12 = pbVar12 + 1;
      }
      else if (param_2 < 0x20) {
        *pbVar9 = (byte)param_2;
        pbVar9 = pbVar9 + 1;
        do {
          *pbVar9 = *pbVar12;
          pbVar9 = pbVar9 + 1;
          pbVar12 = pbVar12 + 1;
          param_2 = (byte *)((int)param_2 - 1);
        } while (param_2 != (byte *)0x0);
      }
      else {
        if (0x117 < param_2) {
          pbVar9 = (byte *)FUN_009682ea(pbVar9,pbVar12,param_2);
          pbVar12 = pbVar11;
          goto LAB_00964631;
        }
        *pbVar9 = 0;
        pbVar9[1] = (byte)param_2 - 0x20;
        pbVar9 = pbVar9 + 2;
        do {
          *pbVar9 = *pbVar12;
          pbVar9 = pbVar9 + 1;
          pbVar12 = pbVar12 + 1;
          param_2 = (byte *)((int)param_2 - 1);
        } while (param_2 != (byte *)0x0);
      }
      local_1c = pbVar11 + 4;
    }
LAB_00964631:
    pbVar11 = pbVar11 + (int)local_8;
    bVar3 = (byte)(local_c >> 8);
    if (local_8 < (byte *)0x9) {
      if (local_c < 0x2001) {
        local_c = local_c - 1;
        *pbVar9 = ((char)local_8 + -1) * ' ' | (byte)local_c & 0x1f;
        bVar3 = (byte)(local_c >> 5);
      }
      else {
        *pbVar9 = (char)local_8 - 3U | 0x20;
        pbVar9 = pbVar9 + 1;
        *pbVar9 = (byte)local_c;
      }
      pbVar9[1] = bVar3;
      pbVar9 = pbVar9 + 2;
      pbVar7 = pbVar11;
      if (pbVar11 < pbVar4 + -9) {
        pbVar12 = pbVar12 + 1;
        do {
          pbVar7 = pbVar12;
          param_1 = (byte *)(((uint)pbVar7[-1] << 10 ^ (uint)param_1) << 5 ^ (uint)pbVar7[2]);
          *(byte **)((int)param_5 + ((uint)((int)param_1 * 0x9f5f) >> 5 & 0x1fff) * 8) = pbVar7;
          pbVar12 = pbVar7 + 1;
        } while (pbVar12 < pbVar11);
        bVar3 = *pbVar7;
        bVar1 = pbVar7[3];
        param_2 = pbVar9;
        goto LAB_009646b8;
      }
LAB_0096485c:
      if (0 < (int)pbVar4 - (int)pbVar7) {
        pbVar9 = (byte *)FUN_009682ea(pbVar9,pbVar7,(int)pbVar4 - (int)pbVar7);
      }
      *param_4 = (int)pbVar9 - (int)param_3;
      return 0;
    }
    for (pbVar7 = pbVar11 + -local_c; (pbVar11 < pbVar4 && (*pbVar7 == *pbVar11));
        pbVar7 = pbVar7 + 1) {
      pbVar11 = pbVar11 + 1;
    }
    uVar5 = (int)pbVar11 - (int)pbVar12;
    if (uVar5 < 0x23) {
      local_8 = (byte *)(uint)(byte)((char)uVar5 - 3U | 0x20);
    }
    else {
      local_8 = (byte *)(uVar5 - 0x22);
      *pbVar9 = 0x20;
      pbVar9 = pbVar9 + 1;
      if (0xff < local_8) {
        uVar5 = (uVar5 - 0x122) / 0xff + 1;
        pbVar7 = pbVar9;
        for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          pbVar7[0] = 0;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          pbVar7 = pbVar7 + 4;
        }
        for (uVar8 = uVar5 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pbVar7 = 0;
          pbVar7 = pbVar7 + 1;
        }
        pbVar9 = pbVar9 + uVar5;
        do {
          local_8 = (byte *)((int)local_8 - 0xff);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    *pbVar9 = (byte)local_8;
    pbVar9[1] = (byte)local_c;
    pbVar9[2] = bVar3;
    pbVar9 = pbVar9 + 3;
    pbVar7 = pbVar11;
    if (pbVar4 + -9 <= pbVar11) goto LAB_0096485c;
    uVar5 = ((uint)*pbVar12 << 10 ^ (uint)param_1) << 5 ^ (uint)pbVar12[3];
    *(byte **)((int)param_5 + (local_10 + (uVar5 * 0x9f5f >> 5 & 0x1fff) * 2) * 4) = pbVar12 + 1;
    uVar8 = ((uint)pbVar12[1] << 10 ^ uVar5) << 5 ^ (uint)pbVar12[4];
    uVar5 = local_10 - 1 & 1;
    *(byte **)((int)param_5 + (uVar5 + (uVar8 * 0x9f5f >> 5 & 0x1fff) * 2) * 4) = pbVar12 + 2;
    uVar5 = uVar5 - 1 & 1;
    uVar8 = ((uint)pbVar12[2] << 10 ^ uVar8) << 5 ^ (uint)pbVar12[5];
    *(byte **)((int)param_5 + (uVar5 + (uVar8 * 0x9f5f >> 5 & 0x1fff) * 2) * 4) = pbVar12 + 3;
    uVar5 = uVar5 - 1 & 1;
    local_10 = uVar5 - 1 & 1;
    *(byte **)((int)param_5 +
              (uVar5 + ((((uint)pbVar12[3] << 10 ^ uVar8) << 5 ^ (uint)pbVar12[6]) * 0x9f5f >> 5 &
                       0x1fff) * 2) * 4) = pbVar12 + 4;
    param_1 = (byte *)(((uint)*pbVar11 << 5 ^ (uint)pbVar11[1]) << 5 ^ (uint)pbVar11[2]);
    pbVar12 = pbVar11;
    param_2 = pbVar9;
  } while( true );
}


