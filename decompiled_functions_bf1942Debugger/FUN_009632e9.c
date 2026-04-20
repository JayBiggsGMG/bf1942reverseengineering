/*
 * Program: BF1942_r.exe
 * Function: FUN_009632e9
 * Entry: 009632e9
 * Naming: address-based
 */


undefined4 FUN_009632e9(byte *param_1,uint param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  bool bVar16;
  uint local_24;
  int local_20;
  byte *local_1c;
  uint local_18;
  uint local_c;
  byte *local_8;
  
  pbVar6 = param_1 + param_2;
  local_1c = pbVar6 + -9;
  memset(param_5,0,0x40000);
  uVar7 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5) = param_1;
  param_2 = ((uint)*param_1 << 10 ^ uVar7) << 5 ^ (uint)param_1[3];
  local_8 = param_1;
  local_24 = 1;
  pbVar10 = param_1;
  pbVar11 = param_3;
  pbVar12 = param_1 + 1;
  do {
    pbVar8 = (byte *)0x0;
    local_20 = 8;
    param_1 = (byte *)0x0;
    puVar2 = (undefined4 *)((param_2 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5);
    do {
      puVar15 = puVar2;
      pbVar14 = (byte *)*puVar15;
      pbVar3 = param_1;
      uVar7 = local_c;
      if ((pbVar14 == (byte *)0x0) ||
         (uVar9 = (int)pbVar12 - (int)pbVar14, pbVar8 = param_1, 0xffff < uVar9)) {
        *puVar15 = pbVar12;
      }
      else if (pbVar14[(int)param_1] == pbVar12[(int)param_1]) {
        pbVar10 = local_8;
        if (*pbVar14 == *pbVar12) {
          if (pbVar14[1] == pbVar12[1]) {
            if (pbVar14[2] == pbVar12[2]) {
              pbVar13 = pbVar12 + 4;
              uVar7 = uVar9;
              if (pbVar14[3] == pbVar12[3]) {
                bVar5 = *pbVar13;
                pbVar13 = pbVar12 + 5;
                if (pbVar14[4] != bVar5) goto LAB_0096341d;
                bVar5 = *pbVar13;
                pbVar13 = pbVar12 + 6;
                if (pbVar14[5] != bVar5) goto LAB_0096341d;
                bVar5 = *pbVar13;
                pbVar13 = pbVar12 + 7;
                if (pbVar14[6] != bVar5) goto LAB_0096341d;
                bVar5 = *pbVar13;
                pbVar13 = pbVar12 + 8;
                if (pbVar14[7] != bVar5) goto LAB_0096341d;
                bVar5 = *pbVar13;
                pbVar13 = pbVar12 + 9;
                pbVar8 = pbVar14 + 9;
                if (pbVar14[8] != bVar5) goto LAB_0096341d;
                for (; (pbVar13 < pbVar6 && (*pbVar8 == *pbVar13)); pbVar8 = pbVar8 + 1) {
                  pbVar13 = pbVar13 + 1;
                }
                pbVar8 = pbVar13 + -(int)pbVar12;
                if (param_1 < pbVar8) {
                  param_1 = pbVar8;
                  pbVar3 = pbVar8;
                  local_c = uVar9;
                  if (pbVar13 < pbVar6) goto LAB_0096347e;
                  goto LAB_009634b0;
                }
              }
              else {
LAB_0096341d:
                pbVar8 = pbVar13 + (-1 - (int)pbVar12);
                pbVar3 = pbVar8;
                if (param_1 < pbVar8) goto LAB_0096347e;
              }
              bVar16 = pbVar8 == param_1;
              pbVar8 = param_1;
              pbVar3 = param_1;
              uVar7 = local_c;
              if ((bVar16) && (uVar9 < local_c)) {
                uVar7 = uVar9;
              }
            }
          }
        }
      }
LAB_0096347e:
      local_c = uVar7;
      param_1 = pbVar3;
      local_20 = local_20 + -1;
      puVar2 = puVar15 + 1;
    } while (local_20 != 0);
    puVar15[local_24 - 7] = pbVar12;
    local_24 = local_24 + 1 & 7;
    if ((pbVar8 < (byte *)0x4) && ((pbVar8 != (byte *)0x3 || (0x2000 < local_c)))) {
      pbVar8 = pbVar12 + 1;
      pbVar14 = pbVar10;
      if (pbVar6 + -9 <= pbVar8) goto LAB_0096368a;
      bVar5 = *pbVar12;
      bVar1 = pbVar12[3];
    }
    else {
LAB_009634b0:
      uVar7 = (int)pbVar12 - (int)pbVar10;
      if (0 < (int)uVar7) {
        if (pbVar12 == local_1c) {
          pbVar11[-2] = pbVar11[-2] & 0x1f;
          *pbVar11 = *pbVar10;
          pbVar11 = pbVar11 + 1;
          pbVar10 = pbVar10 + 1;
        }
        else {
          local_8._0_1_ = (byte)uVar7;
          local_8 = (byte *)uVar7;
          if (uVar7 < 0x20) {
            *pbVar11 = (byte)local_8;
            pbVar11 = pbVar11 + 1;
            do {
              *pbVar11 = *pbVar10;
              pbVar11 = pbVar11 + 1;
              pbVar10 = pbVar10 + 1;
              local_8 = (byte *)((int)local_8 - 1);
            } while (local_8 != (byte *)0x0);
          }
          else {
            if (0x117 < uVar7) {
              pbVar11 = (byte *)FUN_009682ea(pbVar11,pbVar10,uVar7);
              pbVar8 = param_1;
              pbVar10 = pbVar12;
              local_8 = pbVar12;
              goto LAB_00963527;
            }
            *pbVar11 = 0;
            pbVar11[1] = (byte)local_8 - 0x20;
            pbVar11 = pbVar11 + 2;
            do {
              *pbVar11 = *pbVar10;
              pbVar11 = pbVar11 + 1;
              pbVar10 = pbVar10 + 1;
              local_8 = (byte *)((int)local_8 - 1);
            } while (local_8 != (byte *)0x0);
          }
        }
        local_1c = pbVar12 + 4;
        local_8 = pbVar10;
      }
LAB_00963527:
      pbVar14 = pbVar12 + (int)pbVar8;
      cVar4 = (char)pbVar8;
      bVar5 = (byte)(local_c >> 8);
      if (pbVar8 < (byte *)0x9) {
        if (local_c < 0x2001) {
          local_c = local_c - 1;
          *pbVar11 = (cVar4 + -1) * ' ' | (byte)local_c & 0x1f;
          bVar5 = (byte)(local_c >> 5);
        }
        else {
          *pbVar11 = cVar4 - 3U | 0x20;
          pbVar11 = pbVar11 + 1;
          *pbVar11 = (byte)local_c;
        }
        pbVar11[1] = bVar5;
        pbVar11 = pbVar11 + 2;
        if (pbVar6 + -9 <= pbVar14) goto LAB_0096368a;
        pbVar10 = pbVar10 + 1;
        do {
          param_2 = ((uint)pbVar10[-1] << 10 ^ param_2) << 5 ^ (uint)pbVar10[2];
          *(byte **)((param_2 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5) = pbVar10;
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 < pbVar14);
      }
      else {
        if (pbVar8 < (byte *)0x23) {
          param_1 = (byte *)(uint)(byte)(cVar4 - 3U | 0x20);
        }
        else {
          param_1 = pbVar8 + -0x22;
          *pbVar11 = 0x20;
          pbVar11 = pbVar11 + 1;
          if ((byte *)0xff < param_1) {
            local_18 = (uint)(pbVar8 + -0x122) / 0xff + 1;
            pbVar10 = pbVar11;
            for (uVar7 = local_18 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              pbVar10[0] = 0;
              pbVar10[1] = 0;
              pbVar10[2] = 0;
              pbVar10[3] = 0;
              pbVar10 = pbVar10 + 4;
            }
            for (uVar7 = local_18 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pbVar10 = 0;
              pbVar10 = pbVar10 + 1;
            }
            pbVar11 = pbVar11 + local_18;
            do {
              param_1 = param_1 + -0xff;
              local_18 = local_18 - 1;
              pbVar10 = local_8;
            } while (local_18 != 0);
          }
        }
        *pbVar11 = (byte)param_1;
        pbVar11[1] = (byte)local_c;
        pbVar11[2] = bVar5;
        pbVar11 = pbVar11 + 3;
        if (pbVar6 + -9 <= pbVar14) {
LAB_0096368a:
          if (0 < (int)pbVar6 - (int)pbVar14) {
            pbVar11 = (byte *)FUN_009682ea(pbVar11,pbVar14,(int)pbVar6 - (int)pbVar14);
          }
          *param_4 = (int)pbVar11 - (int)param_3;
          return 0;
        }
        pbVar10 = pbVar10 + 1;
        do {
          param_2 = ((uint)pbVar10[-1] << 10 ^ param_2) << 5 ^ (uint)pbVar10[2];
          *(byte **)((param_2 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5) = pbVar10;
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 < pbVar14);
      }
      bVar5 = pbVar10[-1];
      bVar1 = pbVar10[2];
      pbVar8 = pbVar14;
      local_8 = pbVar10;
    }
    param_2 = ((uint)bVar5 << 10 ^ param_2) << 5 ^ (uint)bVar1;
    pbVar12 = pbVar8;
  } while( true );
}


