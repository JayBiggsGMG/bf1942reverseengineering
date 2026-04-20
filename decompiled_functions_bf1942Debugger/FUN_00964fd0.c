/*
 * Program: BF1942_r.exe
 * Function: FUN_00964fd0
 * Entry: 00964fd0
 * Naming: address-based
 */


undefined4 FUN_00964fd0(byte *param_1,uint param_2,byte *param_3,int *param_4,void *param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint local_18;
  byte *local_14;
  uint local_c;
  byte *local_8;
  
  pbVar5 = param_1 + param_2;
  local_14 = pbVar5 + -9;
  memset(param_5,0,0x10000);
  local_8 = param_1;
  pbVar7 = param_1;
  pbVar10 = param_3;
  pbVar12 = param_1 + 1;
LAB_00965005:
  do {
    pbVar1 = pbVar12 + 3;
    pbVar8 = pbVar12 + 1;
    uVar6 = ((((uint)*pbVar1 << 6 ^ (uint)pbVar12[2]) << 5 ^ (uint)*pbVar8) << 5 ^ (uint)*pbVar12) *
            0x21 >> 5;
    puVar9 = (uint *)((int)param_5 + (uVar6 & 0x3fff) * 4);
    pbVar11 = (byte *)*puVar9;
    if (((param_1 <= pbVar11) && (local_c = (int)pbVar12 - (int)pbVar11, local_c != 0)) &&
       (local_c < 0x10000)) {
      if ((0x2000 < local_c) && (pbVar11[3] != *pbVar1)) {
        puVar9 = (uint *)((int)param_5 + (uVar6 & 0x7ff ^ 0x201f) * 4);
        pbVar11 = (byte *)*puVar9;
        if (((pbVar11 < param_1) ||
            ((local_c = (int)pbVar12 - (int)pbVar11, local_c == 0 || (0xffff < local_c)))) ||
           ((0x2000 < local_c && (pbVar11[3] != *pbVar1)))) goto LAB_009652cf;
      }
      if (((*pbVar11 == *pbVar12) && (pbVar11[1] == *pbVar8)) && (pbVar11[2] == pbVar12[2])) {
        uVar6 = (int)pbVar12 - (int)pbVar7;
        *puVar9 = (uint)pbVar12;
        pbVar8 = pbVar7;
        if (0 < (int)uVar6) {
          if (pbVar12 == local_14) {
            pbVar10[-2] = pbVar10[-2] & 0x1f;
            *pbVar10 = *pbVar7;
            pbVar10 = pbVar10 + 1;
            pbVar7 = pbVar7 + 1;
          }
          else if (uVar6 < 0x20) {
            *pbVar10 = (byte)uVar6;
            pbVar10 = pbVar10 + 1;
            do {
              *pbVar10 = *pbVar7;
              pbVar10 = pbVar10 + 1;
              pbVar7 = pbVar7 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          else {
            if (0x117 < uVar6) {
              pbVar10 = (byte *)FUN_009682ea(pbVar10,pbVar7,uVar6);
              pbVar8 = pbVar12;
              local_8 = pbVar12;
              goto LAB_0096515c;
            }
            *pbVar10 = 0;
            pbVar10[1] = (byte)uVar6 - 0x20;
            pbVar10 = pbVar10 + 2;
            do {
              *pbVar10 = *pbVar7;
              pbVar10 = pbVar10 + 1;
              pbVar7 = pbVar7 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          local_14 = pbVar12 + 4;
          pbVar8 = pbVar7;
          local_8 = pbVar7;
        }
LAB_0096515c:
        pbVar7 = pbVar12 + 4;
        bVar4 = (byte)(local_c >> 8);
        if (pbVar11[3] == *pbVar1) {
          bVar2 = *pbVar7;
          pbVar7 = pbVar12 + 5;
          if (pbVar11[4] != bVar2) goto LAB_0096519b;
          bVar2 = *pbVar7;
          pbVar7 = pbVar12 + 6;
          if (pbVar11[5] != bVar2) goto LAB_0096519b;
          bVar2 = *pbVar7;
          pbVar7 = pbVar12 + 7;
          if (pbVar11[6] != bVar2) goto LAB_0096519b;
          bVar2 = *pbVar7;
          pbVar7 = pbVar12 + 8;
          if (pbVar11[7] != bVar2) goto LAB_0096519b;
          bVar2 = *pbVar7;
          pbVar7 = pbVar12 + 9;
          pbVar12 = pbVar11 + 9;
          if (pbVar11[8] != bVar2) goto LAB_0096519b;
          for (; (pbVar7 < pbVar5 && (*pbVar12 == *pbVar7)); pbVar12 = pbVar12 + 1) {
            pbVar7 = pbVar7 + 1;
          }
          uVar6 = (int)pbVar7 - (int)pbVar8;
          if (uVar6 < 0x23) {
            local_18 = (uint)(byte)((char)uVar6 - 3U | 0x20);
          }
          else {
            local_18 = uVar6 - 0x22;
            *pbVar10 = 0x20;
            pbVar10 = pbVar10 + 1;
            if (0xff < local_18) {
              param_2 = (uVar6 - 0x122) / 0xff + 1;
              pbVar12 = pbVar10;
              for (uVar6 = param_2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                pbVar12[0] = 0;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                pbVar12 = pbVar12 + 4;
              }
              for (uVar6 = param_2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *pbVar12 = 0;
                pbVar12 = pbVar12 + 1;
              }
              pbVar10 = pbVar10 + param_2;
              do {
                local_18 = local_18 - 0xff;
                param_2 = param_2 - 1;
                pbVar8 = local_8;
              } while (param_2 != 0);
            }
          }
          *pbVar10 = (byte)local_18;
          pbVar10[1] = (byte)local_c;
          pbVar10 = pbVar10 + 2;
          *pbVar10 = bVar4;
        }
        else {
LAB_0096519b:
          pbVar7 = pbVar7 + -1;
          cVar3 = (char)pbVar7 - (char)pbVar8;
          if (local_c < 0x2001) {
            local_c = local_c - 1;
            *pbVar10 = (cVar3 + -1) * ' ' | (byte)local_c & 0x1f;
            bVar4 = (byte)(local_c >> 5);
          }
          else {
            *pbVar10 = cVar3 - 3U | 0x20;
            pbVar10 = pbVar10 + 1;
            *pbVar10 = (byte)local_c;
          }
          pbVar10 = pbVar10 + 1;
          *pbVar10 = bVar4;
        }
        pbVar10 = pbVar10 + 1;
        if (pbVar5 + -9 <= pbVar7) goto LAB_009652e9;
        pbVar12 = pbVar8 + 2;
        *(byte **)((int)param_5 +
                  (((((uint)pbVar8[4] << 6 ^ (uint)pbVar8[3]) << 5 ^ (uint)*pbVar12) << 5 ^
                   (uint)pbVar8[1]) * 0x21 >> 5 & 0x3fff) * 4) = pbVar8 + 1;
        *(byte **)((int)param_5 +
                  (((((uint)pbVar8[5] << 6 ^ (uint)pbVar8[4]) << 5 ^ (uint)pbVar8[3]) << 5 ^
                   (uint)*pbVar12) * 0x21 >> 5 & 0x3fff) * 4) = pbVar12;
        pbVar12 = pbVar7;
        local_8 = pbVar7;
        goto LAB_00965005;
      }
    }
LAB_009652cf:
    *puVar9 = (uint)pbVar12;
    pbVar12 = pbVar8;
    if (pbVar5 + -9 <= pbVar8) {
LAB_009652e9:
      if (0 < (int)pbVar5 - (int)pbVar7) {
        pbVar10 = (byte *)FUN_009682ea(pbVar10,pbVar7,(int)pbVar5 - (int)pbVar7);
      }
      *param_4 = (int)pbVar10 - (int)param_3;
      return 0;
    }
  } while( true );
}


