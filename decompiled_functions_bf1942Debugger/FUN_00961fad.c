/*
 * Program: BF1942_r.exe
 * Function: FUN_00961fad
 * Entry: 00961fad
 * Naming: address-based
 */


undefined4 FUN_00961fad(byte *param_1,uint param_2,byte *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *local_18;
  byte *local_14;
  uint local_c;
  byte *local_8;
  
  pbVar4 = param_1 + param_2;
  local_14 = pbVar4 + -9;
  local_18 = param_3 + 1;
  local_8 = param_1;
  pbVar6 = param_1;
  pbVar9 = param_3;
  pbVar11 = param_1 + 1;
LAB_00961fd6:
  do {
    pbVar1 = pbVar11 + 3;
    pbVar7 = pbVar11 + 1;
    uVar5 = ((((uint)*pbVar1 << 6 ^ (uint)pbVar11[2]) << 5 ^ (uint)*pbVar7) << 5 ^ (uint)*pbVar11) *
            0x21 >> 5;
    puVar8 = (uint *)(param_5 + (uVar5 & 0x3fff) * 4);
    pbVar10 = (byte *)*puVar8;
    if (((param_1 <= pbVar10) && (local_c = (int)pbVar11 - (int)pbVar10, local_c != 0)) &&
       (local_c < 0x4000)) {
      if ((0x2000 < local_c) && (pbVar10[3] != *pbVar1)) {
        puVar8 = (uint *)(param_5 + (uVar5 & 0x7ff ^ 0x201f) * 4);
        pbVar10 = (byte *)*puVar8;
        if (((pbVar10 < param_1) ||
            ((local_c = (int)pbVar11 - (int)pbVar10, local_c == 0 || (0x3fff < local_c)))) ||
           ((0x2000 < local_c && (pbVar10[3] != *pbVar1)))) goto LAB_009622ca;
      }
      if (((*pbVar10 == *pbVar11) && (pbVar10[1] == *pbVar7)) && (pbVar10[2] == pbVar11[2])) {
        uVar5 = (int)pbVar11 - (int)pbVar6;
        *puVar8 = (uint)pbVar11;
        pbVar7 = pbVar6;
        if (0 < (int)uVar5) {
          if (pbVar11 == local_14) {
            pbVar9[-2] = pbVar9[-2] & 0x1f;
            *pbVar9 = *pbVar6;
            pbVar9 = pbVar9 + 1;
            pbVar6 = pbVar6 + 1;
          }
          else {
            bVar2 = (byte)uVar5;
            if (uVar5 < 0x20) {
              if ((uVar5 < 4) && (pbVar9 == local_18)) {
                local_18[-2] = local_18[-2] | bVar2 << 6;
              }
              else {
                *pbVar9 = bVar2;
                pbVar9 = pbVar9 + 1;
              }
              do {
                *pbVar9 = *pbVar6;
                pbVar9 = pbVar9 + 1;
                pbVar6 = pbVar6 + 1;
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0);
            }
            else {
              if (0x117 < uVar5) {
                pbVar9 = (byte *)FUN_009681ad(pbVar9,pbVar6,uVar5);
                pbVar7 = pbVar11;
                local_8 = pbVar11;
                goto LAB_0096214a;
              }
              *pbVar9 = 0;
              pbVar9[1] = bVar2 - 0x20;
              pbVar9 = pbVar9 + 2;
              do {
                *pbVar9 = *pbVar6;
                pbVar9 = pbVar9 + 1;
                pbVar6 = pbVar6 + 1;
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0);
            }
          }
          local_14 = pbVar11 + 4;
          pbVar7 = pbVar6;
          local_8 = pbVar6;
        }
LAB_0096214a:
        pbVar6 = pbVar11 + 4;
        if (pbVar10[3] == *pbVar1) {
          bVar2 = *pbVar6;
          pbVar6 = pbVar11 + 5;
          if (pbVar10[4] != bVar2) goto LAB_00962189;
          bVar2 = *pbVar6;
          pbVar6 = pbVar11 + 6;
          if (pbVar10[5] != bVar2) goto LAB_00962189;
          bVar2 = *pbVar6;
          pbVar6 = pbVar11 + 7;
          if (pbVar10[6] != bVar2) goto LAB_00962189;
          bVar2 = *pbVar6;
          pbVar6 = pbVar11 + 8;
          if (pbVar10[7] != bVar2) goto LAB_00962189;
          bVar2 = *pbVar6;
          pbVar6 = pbVar11 + 9;
          pbVar11 = pbVar10 + 9;
          if (pbVar10[8] != bVar2) goto LAB_00962189;
          for (; (pbVar6 < pbVar4 && (*pbVar11 == *pbVar6)); pbVar11 = pbVar11 + 1) {
            pbVar6 = pbVar6 + 1;
          }
          uVar5 = (int)pbVar6 - (int)pbVar7;
          if (uVar5 < 0x23) {
            local_18 = (byte *)(uint)(byte)((char)uVar5 - 3U | 0x20);
          }
          else {
            local_18 = (byte *)(uVar5 - 0x22);
            *pbVar9 = 0x20;
            pbVar9 = pbVar9 + 1;
            if (0xff < local_18) {
              param_2 = (uVar5 - 0x122) / 0xff + 1;
              pbVar11 = pbVar9;
              for (uVar5 = param_2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                pbVar11[0] = 0;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                pbVar11 = pbVar11 + 4;
              }
              for (uVar5 = param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *pbVar11 = 0;
                pbVar11 = pbVar11 + 1;
              }
              pbVar9 = pbVar9 + param_2;
              do {
                local_18 = (byte *)((int)local_18 - 0xff);
                param_2 = param_2 - 1;
                pbVar7 = local_8;
              } while (param_2 != 0);
            }
          }
          *pbVar9 = (byte)local_18;
          pbVar9[1] = (byte)local_c & 0x3f;
          pbVar9 = pbVar9 + 2;
          *pbVar9 = (byte)(local_c >> 6);
LAB_0096222f:
          pbVar9 = pbVar9 + 1;
          local_18 = pbVar9;
        }
        else {
LAB_00962189:
          pbVar6 = pbVar6 + -1;
          cVar3 = (char)pbVar6 - (char)pbVar7;
          if (0x2000 < local_c) {
            *pbVar9 = cVar3 - 3U | 0x20;
            pbVar9[1] = (byte)local_c & 0x3f;
            pbVar9 = pbVar9 + 2;
            *pbVar9 = (byte)(local_c >> 6);
            goto LAB_0096222f;
          }
          local_c = local_c - 1;
          *pbVar9 = (cVar3 + -1) * ' ' | (byte)local_c & 0x1f;
          pbVar9[1] = (byte)(local_c >> 5);
          pbVar9 = pbVar9 + 2;
        }
        if (pbVar4 + -9 <= pbVar6) goto LAB_009622e4;
        pbVar11 = pbVar7 + 2;
        *(byte **)(param_5 +
                  (((((uint)pbVar7[4] << 6 ^ (uint)pbVar7[3]) << 5 ^ (uint)*pbVar11) << 5 ^
                   (uint)pbVar7[1]) * 0x21 >> 5 & 0x3fff) * 4) = pbVar7 + 1;
        *(byte **)(param_5 +
                  (((((uint)pbVar7[5] << 6 ^ (uint)pbVar7[4]) << 5 ^ (uint)pbVar7[3]) << 5 ^
                   (uint)*pbVar11) * 0x21 >> 5 & 0x3fff) * 4) = pbVar11;
        pbVar11 = pbVar6;
        local_8 = pbVar6;
        goto LAB_00961fd6;
      }
    }
LAB_009622ca:
    *puVar8 = (uint)pbVar11;
    pbVar11 = pbVar7;
    if (pbVar4 + -9 <= pbVar7) {
LAB_009622e4:
      if (0 < (int)pbVar4 - (int)pbVar6) {
        pbVar9 = (byte *)FUN_009681ad(pbVar9,pbVar6,(int)pbVar4 - (int)pbVar6);
      }
      *param_4 = (int)pbVar9 - (int)param_3;
      return 0;
    }
  } while( true );
}


