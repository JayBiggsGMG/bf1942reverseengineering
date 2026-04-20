/*
 * Program: BF1942_r.exe
 * Function: FUN_0095e697
 * Entry: 0095e697
 * Naming: address-based
 */


int FUN_0095e697(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int in_EAX;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  uint local_1c;
  byte *local_18;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  pbVar3 = param_1 + in_EAX;
  local_c = param_1;
  pbVar8 = param_2;
  pbVar9 = param_1 + 4;
  do {
    pbVar1 = pbVar9 + 3;
    pbVar10 = pbVar9 + 1;
    uVar4 = ((((uint)*pbVar1 << 6 ^ (uint)pbVar9[2]) << 5 ^ (uint)*pbVar10) << 5 ^ (uint)*pbVar9) *
            0x21 >> 5;
    puVar11 = (undefined4 *)(param_4 + (uVar4 & 0x3fff) * 4);
    local_18 = (byte *)*puVar11;
    if (((local_18 < param_1) || (local_8 = (int)pbVar9 - (int)local_18, local_8 == 0)) ||
       (0xbfff < local_8)) {
LAB_0095e94f:
      *puVar11 = pbVar9;
    }
    else {
      if ((0x800 < local_8) && (local_18[3] != *pbVar1)) {
        puVar11 = (undefined4 *)(param_4 + (uVar4 & 0x7ff ^ 0x201f) * 4);
        local_18 = (byte *)*puVar11;
        if (((local_18 < param_1) ||
            ((local_8 = (int)pbVar9 - (int)local_18, local_8 == 0 || (0xbfff < local_8)))) ||
           ((0x800 < local_8 && (local_18[3] != *pbVar1)))) goto LAB_0095e94f;
      }
      if ((*(short *)local_18 != *(short *)pbVar9) || (local_18[2] != pbVar9[2])) goto LAB_0095e94f;
      *puVar11 = pbVar9;
      local_10 = (int)pbVar9 - (int)local_c;
      if (0 < (int)local_10) {
        if (local_10 < 4) {
          pbVar8[-2] = pbVar8[-2] | (byte)local_10;
        }
        else {
          if (local_10 < 0x13) {
            local_1c = (uint)(byte)((byte)local_10 - 3);
          }
          else {
            *pbVar8 = 0;
            local_1c = local_10 - 0x12;
            pbVar8 = pbVar8 + 1;
            if (0xff < local_1c) {
              uVar7 = (local_10 - 0x112) / 0xff + 1;
              pbVar10 = pbVar8;
              for (uVar4 = uVar7 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                pbVar10[0] = 0;
                pbVar10[1] = 0;
                pbVar10[2] = 0;
                pbVar10[3] = 0;
                pbVar10 = pbVar10 + 4;
              }
              for (uVar4 = uVar7 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *pbVar10 = 0;
                pbVar10 = pbVar10 + 1;
              }
              pbVar8 = pbVar8 + uVar7;
              do {
                local_1c = local_1c - 0xff;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
          }
          *pbVar8 = (byte)local_1c;
          pbVar8 = pbVar8 + 1;
        }
        do {
          *pbVar8 = *local_c;
          pbVar8 = pbVar8 + 1;
          local_c = local_c + 1;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      pbVar10 = pbVar9 + 4;
      if (((((local_18[3] == *pbVar1) &&
            (bVar5 = *pbVar10, pbVar10 = pbVar9 + 5, local_18[4] == bVar5)) &&
           (bVar5 = *pbVar10, pbVar10 = pbVar9 + 6, local_18[5] == bVar5)) &&
          ((bVar5 = *pbVar10, pbVar10 = pbVar9 + 7, local_18[6] == bVar5 &&
           (bVar5 = *pbVar10, pbVar10 = pbVar9 + 8, local_18[7] == bVar5)))) &&
         (bVar5 = *pbVar10, pbVar10 = pbVar9 + 9, local_18[8] == bVar5)) {
        for (local_18 = local_18 + 9; (pbVar10 < pbVar3 && (*local_18 == *pbVar10));
            local_18 = local_18 + 1) {
          pbVar10 = pbVar10 + 1;
        }
        uVar4 = (int)pbVar10 - (int)local_c;
        if (local_8 < 0x4001) {
          uVar7 = local_8 - 1;
          if (uVar4 < 0x22) goto LAB_0095e920;
          iVar2 = -0x21;
          *pbVar8 = 0x20;
LAB_0095e8b2:
          local_18 = (byte *)(uVar4 + iVar2);
          pbVar8 = pbVar8 + 1;
          if (0xff < local_18) {
            local_1c = ((int)local_18 - 0x100U) / 0xff + 1;
            pbVar9 = pbVar8;
            for (uVar4 = local_1c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              pbVar9[0] = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              pbVar9 = pbVar9 + 4;
            }
            for (uVar4 = local_1c & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
            }
            pbVar8 = pbVar8 + local_1c;
            do {
              local_18 = (byte *)((int)local_18 - 0xff);
              local_1c = local_1c - 1;
            } while (local_1c != 0);
          }
LAB_0095e924:
          *pbVar8 = (byte)local_18;
        }
        else {
          uVar7 = local_8 - 0x4000;
          bVar5 = (byte)(uVar7 >> 0xb) & 8;
          if (9 < uVar4) {
            iVar2 = -9;
            *pbVar8 = bVar5 | 0x10;
            goto LAB_0095e8b2;
          }
LAB_0095e932:
          uVar7 = local_8 - 0x4000;
          *pbVar8 = bVar5 | (char)uVar4 - 2U | 0x10;
        }
        pbVar8 = pbVar8 + 1;
        bVar5 = (byte)uVar7;
        bVar6 = (byte)(uVar7 >> 6);
      }
      else {
        pbVar10 = pbVar10 + -1;
        uVar4 = (int)pbVar10 - (int)local_c;
        if (0x800 < local_8) {
          if (0x4000 < local_8) {
            bVar5 = (byte)(local_8 - 0x4000 >> 0xb) & 8;
            goto LAB_0095e932;
          }
LAB_0095e920:
          uVar7 = local_8 - 1;
          local_18 = (byte *)(uint)(byte)((char)uVar4 - 2U | 0x20);
          goto LAB_0095e924;
        }
        bVar5 = ((char)uVar4 + -1) * '\b' | (byte)(local_8 - 1) & 7;
        bVar6 = (byte)(local_8 - 1 >> 3);
      }
      *pbVar8 = bVar5 << 2;
      pbVar8[1] = bVar6;
      pbVar8 = pbVar8 + 2;
      local_c = pbVar10;
    }
    pbVar9 = pbVar10;
    if (pbVar3 + -0xd <= pbVar10) {
      *param_3 = (int)pbVar8 - (int)param_2;
      return (int)pbVar3 - (int)local_c;
    }
  } while( true );
}


