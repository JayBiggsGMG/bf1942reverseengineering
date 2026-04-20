/*
 * Program: BF1942_r.exe
 * Function: FUN_0096532c
 * Entry: 0096532c
 * Naming: address-based
 */


undefined4 FUN_0096532c(byte *param_1,byte *param_2,byte *param_3,int *param_4,void *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint local_18;
  uint local_14;
  byte *local_10;
  uint local_8;
  
  pbVar6 = param_1 + (int)param_2;
  local_10 = pbVar6 + -9;
  memset(param_5,0,0x10000);
  param_2 = param_1;
  pbVar9 = param_3;
  pbVar12 = param_1 + 1;
LAB_0096535f:
  do {
    pbVar1 = pbVar12 + 3;
    pbVar2 = pbVar12 + 1;
    uVar7 = ((((uint)*pbVar1 << 6 ^ (uint)pbVar12[2]) << 5 ^ (uint)*pbVar2) << 5 ^ (uint)*pbVar12) *
            0x21 >> 5;
    puVar8 = (uint *)((int)param_5 + (uVar7 & 0x3fff) * 4);
    pbVar11 = (byte *)*puVar8;
    if (((param_1 <= pbVar11) && (local_8 = (int)pbVar12 - (int)pbVar11, local_8 != 0)) &&
       (local_8 < 0x10000)) {
      if ((0x2000 < local_8) && (pbVar11[3] != *pbVar1)) {
        puVar8 = (uint *)((int)param_5 + (uVar7 & 0x7ff ^ 0x201f) * 4);
        pbVar11 = (byte *)*puVar8;
        if (((pbVar11 < param_1) ||
            ((local_8 = (int)pbVar12 - (int)pbVar11, local_8 == 0 || (0xffff < local_8)))) ||
           ((0x2000 < local_8 && (pbVar11[3] != *pbVar1)))) goto LAB_009655e3;
      }
      if (((*pbVar11 == *pbVar12) && (pbVar11[1] == *pbVar2)) && (pbVar11[2] == pbVar12[2])) {
        *puVar8 = (uint)pbVar12;
        uVar7 = (int)pbVar12 - (int)param_2;
        if (0 < (int)uVar7) {
          if (pbVar12 == local_10) {
            pbVar9[-2] = pbVar9[-2] & 0x1f;
            *pbVar9 = *param_2;
            pbVar9 = pbVar9 + 1;
            param_2 = param_2 + 1;
          }
          else if (uVar7 < 0x20) {
            *pbVar9 = (byte)uVar7;
            pbVar9 = pbVar9 + 1;
            do {
              *pbVar9 = *param_2;
              pbVar9 = pbVar9 + 1;
              param_2 = param_2 + 1;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          else {
            if (0x117 < uVar7) {
              pbVar9 = (byte *)FUN_009682ea(pbVar9,param_2,uVar7);
              param_2 = pbVar12;
              goto LAB_009654a9;
            }
            *pbVar9 = 0;
            pbVar9[1] = (byte)uVar7 - 0x20;
            pbVar9 = pbVar9 + 2;
            do {
              *pbVar9 = *param_2;
              pbVar9 = pbVar9 + 1;
              param_2 = param_2 + 1;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          local_10 = pbVar12 + 4;
        }
LAB_009654a9:
        pbVar10 = pbVar12 + 4;
        bVar5 = (byte)(local_8 >> 8);
        if (pbVar11[3] == *pbVar1) {
          bVar3 = *pbVar10;
          pbVar10 = pbVar12 + 5;
          if (pbVar11[4] != bVar3) goto LAB_009654e8;
          bVar3 = *pbVar10;
          pbVar10 = pbVar12 + 6;
          if (pbVar11[5] != bVar3) goto LAB_009654e8;
          bVar3 = *pbVar10;
          pbVar10 = pbVar12 + 7;
          if (pbVar11[6] != bVar3) goto LAB_009654e8;
          bVar3 = *pbVar10;
          pbVar10 = pbVar12 + 8;
          if (pbVar11[7] != bVar3) goto LAB_009654e8;
          bVar3 = *pbVar10;
          pbVar10 = pbVar12 + 9;
          pbVar12 = pbVar11 + 9;
          if (pbVar11[8] != bVar3) goto LAB_009654e8;
          for (; (pbVar10 < pbVar6 && (*pbVar12 == *pbVar10)); pbVar12 = pbVar12 + 1) {
            pbVar10 = pbVar10 + 1;
          }
          uVar7 = (int)pbVar10 - (int)param_2;
          if (uVar7 < 0x23) {
            local_18 = (uint)(byte)((char)uVar7 - 3U | 0x20);
          }
          else {
            local_18 = uVar7 - 0x22;
            *pbVar9 = 0x20;
            pbVar9 = pbVar9 + 1;
            if (0xff < local_18) {
              local_14 = (uVar7 - 0x122) / 0xff + 1;
              pbVar12 = pbVar9;
              for (uVar7 = local_14 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                pbVar12[0] = 0;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                pbVar12 = pbVar12 + 4;
              }
              for (uVar7 = local_14 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                *pbVar12 = 0;
                pbVar12 = pbVar12 + 1;
              }
              pbVar9 = pbVar9 + local_14;
              do {
                local_18 = local_18 - 0xff;
                local_14 = local_14 - 1;
              } while (local_14 != 0);
            }
          }
          *pbVar9 = (byte)local_18;
          pbVar9[1] = (byte)local_8;
          pbVar9 = pbVar9 + 2;
          *pbVar9 = bVar5;
        }
        else {
LAB_009654e8:
          pbVar10 = pbVar10 + -1;
          cVar4 = (char)pbVar10 - (char)param_2;
          if (local_8 < 0x2001) {
            local_8 = local_8 - 1;
            *pbVar9 = (cVar4 + -1) * ' ' | (byte)local_8 & 0x1f;
            bVar5 = (byte)(local_8 >> 5);
          }
          else {
            *pbVar9 = cVar4 - 3U | 0x20;
            pbVar9 = pbVar9 + 1;
            *pbVar9 = (byte)local_8;
          }
          pbVar9 = pbVar9 + 1;
          *pbVar9 = bVar5;
        }
        pbVar9 = pbVar9 + 1;
        if (pbVar6 + -9 <= pbVar10) goto LAB_009655f5;
        *(byte **)((int)param_5 +
                  (((((uint)param_2[4] << 6 ^ (uint)param_2[3]) << 5 ^ (uint)param_2[2]) << 5 ^
                   (uint)param_2[1]) * 0x21 >> 5 & 0x3fff) * 4) = param_2 + 1;
        pbVar12 = pbVar10;
        param_2 = pbVar10;
        goto LAB_0096535f;
      }
    }
LAB_009655e3:
    *puVar8 = (uint)pbVar12;
    pbVar12 = pbVar2;
    pbVar10 = param_2;
    if (pbVar6 + -9 <= pbVar2) {
LAB_009655f5:
      param_2 = pbVar10;
      if (0 < (int)pbVar6 - (int)param_2) {
        pbVar9 = (byte *)FUN_009682ea(pbVar9,param_2,(int)pbVar6 - (int)param_2);
      }
      *param_4 = (int)pbVar9 - (int)param_3;
      return 0;
    }
  } while( true );
}


