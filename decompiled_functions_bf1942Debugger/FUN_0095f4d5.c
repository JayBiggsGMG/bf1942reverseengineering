/*
 * Program: BF1942_r.exe
 * Function: FUN_0095f4d5
 * Entry: 0095f4d5
 * Naming: address-based
 */


undefined4 FUN_0095f4d5(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int in_EAX;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_10;
  byte *local_c;
  
  pbVar3 = param_1 + in_EAX;
  local_c = param_1;
  pbVar9 = param_2;
  pbVar12 = param_1 + 1;
  do {
    pbVar1 = pbVar12 + 3;
    pbVar10 = pbVar12 + 1;
    uVar4 = ((((uint)*pbVar1 << 6 ^ (uint)pbVar12[2]) << 5 ^ (uint)*pbVar10) << 5 ^ (uint)*pbVar12)
            * 0x21 >> 5;
    puVar6 = (undefined4 *)(param_4 + (uVar4 & 0x3fff) * 4);
    pbVar11 = (byte *)*puVar6;
    if (((pbVar11 < param_1) || (local_10 = (int)pbVar12 - (int)pbVar11, local_10 == 0)) ||
       (0x3fff < local_10)) {
LAB_0095f758:
      *puVar6 = pbVar12;
    }
    else {
      if ((0x800 < local_10) && (pbVar11[3] != *pbVar1)) {
        puVar6 = (undefined4 *)(param_4 + (uVar4 & 0x7ff ^ 0x201f) * 4);
        pbVar11 = (byte *)*puVar6;
        if (((pbVar11 < param_1) ||
            ((local_10 = (int)pbVar12 - (int)pbVar11, local_10 == 0 || (0x3fff < local_10)))) ||
           ((0x800 < local_10 && (pbVar11[3] != *pbVar1)))) goto LAB_0095f758;
      }
      if (((*pbVar11 != *pbVar12) || (pbVar11[1] != *pbVar10)) || (pbVar11[2] != pbVar12[2]))
      goto LAB_0095f758;
      *puVar6 = pbVar12;
      uVar4 = (int)pbVar12 - (int)local_c;
      if (uVar4 != 0) {
        local_20 = uVar4;
        if ((uVar4 < 4) && (param_2 < pbVar9)) {
          pbVar9[-2] = pbVar9[-2] | (byte)uVar4;
        }
        else {
          local_1c = uVar4;
          if (0x1f < uVar4) {
            *pbVar9 = 0;
            local_1c = uVar4 - 0x1f;
            pbVar9 = pbVar9 + 1;
            if (0xff < local_1c) {
              uVar8 = (uVar4 - 0x11f) / 0xff + 1;
              pbVar10 = pbVar9;
              for (uVar5 = uVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                pbVar10[0] = 0;
                pbVar10[1] = 0;
                pbVar10[2] = 0;
                pbVar10[3] = 0;
                pbVar10 = pbVar10 + 4;
              }
              for (uVar5 = uVar8 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *pbVar10 = 0;
                pbVar10 = pbVar10 + 1;
              }
              pbVar9 = pbVar9 + uVar8;
              do {
                local_1c = local_1c - 0xff;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          *pbVar9 = (byte)local_1c;
          pbVar9 = pbVar9 + 1;
        }
        do {
          *pbVar9 = *local_c;
          pbVar9 = pbVar9 + 1;
          local_c = local_c + 1;
          local_20 = local_20 - 1;
        } while (local_20 != 0);
      }
      pbVar10 = pbVar12 + 4;
      bVar2 = (byte)local_10;
      if (pbVar11[3] == *pbVar1) {
        bVar7 = *pbVar10;
        pbVar10 = pbVar12 + 5;
        if (pbVar11[4] != bVar7) goto LAB_0095f6a0;
        bVar7 = *pbVar10;
        pbVar10 = pbVar12 + 6;
        if (pbVar11[5] != bVar7) goto LAB_0095f6a0;
        bVar7 = *pbVar10;
        pbVar10 = pbVar12 + 7;
        if (pbVar11[6] != bVar7) goto LAB_0095f6a0;
        bVar7 = *pbVar10;
        pbVar10 = pbVar12 + 8;
        if (pbVar11[7] != bVar7) goto LAB_0095f6a0;
        bVar7 = *pbVar10;
        pbVar10 = pbVar12 + 9;
        pbVar12 = pbVar11 + 9;
        if (pbVar11[8] != bVar7) goto LAB_0095f6a0;
        for (; (pbVar10 < pbVar3 && (*pbVar12 == *pbVar10)); pbVar12 = pbVar12 + 1) {
          pbVar10 = pbVar10 + 1;
        }
        uVar5 = (int)pbVar10 - (int)local_c;
        if (uVar5 < 0x22) goto LAB_0095f73e;
        local_18 = uVar5 - 0x21;
        *pbVar9 = 0xe0;
        pbVar9 = pbVar9 + 1;
        if (0xff < local_18) {
          local_1c = (uVar5 - 0x121) / 0xff + 1;
          pbVar12 = pbVar9;
          for (uVar4 = local_1c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            pbVar12[0] = 0;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            pbVar12 = pbVar12 + 4;
          }
          for (uVar4 = local_1c & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pbVar12 = 0;
            pbVar12 = pbVar12 + 1;
          }
          pbVar9 = pbVar9 + local_1c;
          do {
            local_18 = local_18 - 0xff;
            local_1c = local_1c - 1;
          } while (local_1c != 0);
        }
LAB_0095f742:
        *pbVar9 = (byte)local_18;
        pbVar9 = pbVar9 + 1;
        bVar7 = (byte)(local_10 >> 6);
      }
      else {
LAB_0095f6a0:
        pbVar10 = pbVar10 + -1;
        uVar5 = (int)pbVar10 - (int)local_c;
        if (local_10 < 0x801) {
          bVar2 = ((char)uVar5 + -2) * '\b' | bVar2 - 1 & 7;
        }
        else {
          if (((uVar5 != 3) || (0x1000 < local_10)) || (uVar4 == 0)) {
LAB_0095f73e:
            local_18 = (uint)(byte)((char)uVar5 - 2U | 0xe0);
            goto LAB_0095f742;
          }
          bVar2 = bVar2 - 1 & 7;
        }
        bVar7 = (byte)(local_10 - 1 >> 3);
      }
      *pbVar9 = bVar2 << 2;
      pbVar9[1] = bVar7;
      pbVar9 = pbVar9 + 2;
      local_c = pbVar10;
    }
    pbVar12 = pbVar10;
    if (pbVar3 + -9 <= pbVar10) {
      uVar4 = (int)pbVar3 - (int)local_c;
      if (0 < (int)uVar4) {
        if ((uVar4 < 4) && (param_2 < pbVar9)) {
          pbVar9[-2] = pbVar9[-2] | (byte)uVar4;
        }
        else {
          if (uVar4 < 0x20) {
            *pbVar9 = (byte)uVar4;
          }
          else {
            *pbVar9 = 0;
            param_1 = (byte *)(uVar4 - 0x1f);
            pbVar9 = pbVar9 + 1;
            if (0xff < param_1) {
              uVar8 = (uVar4 - 0x11f) / 0xff + 1;
              pbVar12 = pbVar9;
              for (uVar5 = uVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                pbVar12[0] = 0;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                pbVar12 = pbVar12 + 4;
              }
              for (uVar5 = uVar8 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *pbVar12 = 0;
                pbVar12 = pbVar12 + 1;
              }
              pbVar9 = pbVar9 + uVar8;
              do {
                param_1 = (byte *)((int)param_1 - 0xff);
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            *pbVar9 = (byte)param_1;
          }
          pbVar9 = pbVar9 + 1;
        }
        do {
          *pbVar9 = *local_c;
          pbVar9 = pbVar9 + 1;
          local_c = local_c + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      *param_3 = (int)pbVar9 - (int)param_2;
      return 0;
    }
  } while( true );
}


