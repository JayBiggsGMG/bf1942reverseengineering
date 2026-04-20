/*
 * Program: BF1942_r.exe
 * Function: FUN_00962327
 * Entry: 00962327
 * Naming: address-based
 */


undefined4 FUN_00962327(byte *param_1,byte *param_2,byte *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint local_18;
  byte *local_14;
  byte *local_10;
  uint local_8;
  
  pbVar5 = param_1 + (int)param_2;
  local_10 = pbVar5 + -9;
  local_14 = param_3 + 1;
  param_2 = param_1;
  pbVar8 = param_3;
  pbVar11 = param_1 + 1;
LAB_0096234e:
  do {
    pbVar1 = pbVar11 + 3;
    pbVar2 = pbVar11 + 1;
    uVar6 = ((((uint)*pbVar1 << 6 ^ (uint)pbVar11[2]) << 5 ^ (uint)*pbVar2) << 5 ^ (uint)*pbVar11) *
            0x21 >> 5;
    puVar7 = (uint *)(param_5 + (uVar6 & 0x3fff) * 4);
    pbVar10 = (byte *)*puVar7;
    if (((param_1 <= pbVar10) && (local_8 = (int)pbVar11 - (int)pbVar10, local_8 != 0)) &&
       (local_8 < 0x4000)) {
      if ((0x2000 < local_8) && (pbVar10[3] != *pbVar1)) {
        puVar7 = (uint *)(param_5 + (uVar6 & 0x7ff ^ 0x201f) * 4);
        pbVar10 = (byte *)*puVar7;
        if (((pbVar10 < param_1) ||
            ((local_8 = (int)pbVar11 - (int)pbVar10, local_8 == 0 || (0x3fff < local_8)))) ||
           ((0x2000 < local_8 && (pbVar10[3] != *pbVar1)))) goto LAB_009625fc;
      }
      if (((*pbVar10 == *pbVar11) && (pbVar10[1] == *pbVar2)) && (pbVar10[2] == pbVar11[2])) {
        *puVar7 = (uint)pbVar11;
        uVar6 = (int)pbVar11 - (int)param_2;
        if (0 < (int)uVar6) {
          if (pbVar11 == local_10) {
            pbVar8[-2] = pbVar8[-2] & 0x1f;
            *pbVar8 = *param_2;
            pbVar8 = pbVar8 + 1;
            param_2 = param_2 + 1;
          }
          else {
            bVar3 = (byte)uVar6;
            if (uVar6 < 0x20) {
              if ((uVar6 < 4) && (pbVar8 == local_14)) {
                local_14[-2] = local_14[-2] | bVar3 << 6;
              }
              else {
                *pbVar8 = bVar3;
                pbVar8 = pbVar8 + 1;
              }
              do {
                *pbVar8 = *param_2;
                pbVar8 = pbVar8 + 1;
                param_2 = param_2 + 1;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            else {
              if (0x117 < uVar6) {
                pbVar8 = (byte *)FUN_009681ad(pbVar8,param_2,uVar6);
                param_2 = pbVar11;
                goto LAB_009624b5;
              }
              *pbVar8 = 0;
              pbVar8[1] = bVar3 - 0x20;
              pbVar8 = pbVar8 + 2;
              do {
                *pbVar8 = *param_2;
                pbVar8 = pbVar8 + 1;
                param_2 = param_2 + 1;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
          }
          local_10 = pbVar11 + 4;
        }
LAB_009624b5:
        pbVar9 = pbVar11 + 4;
        if (pbVar10[3] == *pbVar1) {
          bVar3 = *pbVar9;
          pbVar9 = pbVar11 + 5;
          if (pbVar10[4] != bVar3) goto LAB_009624f4;
          bVar3 = *pbVar9;
          pbVar9 = pbVar11 + 6;
          if (pbVar10[5] != bVar3) goto LAB_009624f4;
          bVar3 = *pbVar9;
          pbVar9 = pbVar11 + 7;
          if (pbVar10[6] != bVar3) goto LAB_009624f4;
          bVar3 = *pbVar9;
          pbVar9 = pbVar11 + 8;
          if (pbVar10[7] != bVar3) goto LAB_009624f4;
          bVar3 = *pbVar9;
          pbVar9 = pbVar11 + 9;
          pbVar11 = pbVar10 + 9;
          if (pbVar10[8] != bVar3) goto LAB_009624f4;
          for (; (pbVar9 < pbVar5 && (*pbVar11 == *pbVar9)); pbVar11 = pbVar11 + 1) {
            pbVar9 = pbVar9 + 1;
          }
          uVar6 = (int)pbVar9 - (int)param_2;
          if (uVar6 < 0x23) {
            local_18 = (uint)(byte)((char)uVar6 - 3U | 0x20);
          }
          else {
            local_18 = uVar6 - 0x22;
            *pbVar8 = 0x20;
            pbVar8 = pbVar8 + 1;
            if (0xff < local_18) {
              local_14 = (byte *)((uVar6 - 0x122) / 0xff + 1);
              pbVar11 = pbVar8;
              for (uVar6 = (uint)local_14 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                pbVar11[0] = 0;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                pbVar11 = pbVar11 + 4;
              }
              for (uVar6 = (uint)local_14 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *pbVar11 = 0;
                pbVar11 = pbVar11 + 1;
              }
              pbVar8 = pbVar8 + (int)local_14;
              do {
                local_18 = local_18 - 0xff;
                local_14 = (byte *)((int)local_14 - 1);
              } while (local_14 != (byte *)0x0);
            }
          }
          *pbVar8 = (byte)local_18;
          pbVar8[1] = (byte)local_8 & 0x3f;
          pbVar8 = pbVar8 + 2;
          *pbVar8 = (byte)(local_8 >> 6);
LAB_0096259a:
          pbVar8 = pbVar8 + 1;
          local_14 = pbVar8;
        }
        else {
LAB_009624f4:
          pbVar9 = pbVar9 + -1;
          cVar4 = (char)pbVar9 - (char)param_2;
          if (0x2000 < local_8) {
            *pbVar8 = cVar4 - 3U | 0x20;
            pbVar8[1] = (byte)local_8 & 0x3f;
            pbVar8 = pbVar8 + 2;
            *pbVar8 = (byte)(local_8 >> 6);
            goto LAB_0096259a;
          }
          local_8 = local_8 - 1;
          *pbVar8 = (cVar4 + -1) * ' ' | (byte)local_8 & 0x1f;
          pbVar8[1] = (byte)(local_8 >> 5);
          pbVar8 = pbVar8 + 2;
        }
        if (pbVar5 + -9 <= pbVar9) goto LAB_0096260e;
        *(byte **)(param_5 +
                  (((((uint)param_2[4] << 6 ^ (uint)param_2[3]) << 5 ^ (uint)param_2[2]) << 5 ^
                   (uint)param_2[1]) * 0x21 >> 5 & 0x3fff) * 4) = param_2 + 1;
        pbVar11 = pbVar9;
        param_2 = pbVar9;
        goto LAB_0096234e;
      }
    }
LAB_009625fc:
    *puVar7 = (uint)pbVar11;
    pbVar11 = pbVar2;
    pbVar9 = param_2;
    if (pbVar5 + -9 <= pbVar2) {
LAB_0096260e:
      param_2 = pbVar9;
      if (0 < (int)pbVar5 - (int)param_2) {
        pbVar8 = (byte *)FUN_009681ad(pbVar8,param_2,(int)pbVar5 - (int)param_2);
      }
      *param_4 = (int)pbVar8 - (int)param_3;
      return 0;
    }
  } while( true );
}


