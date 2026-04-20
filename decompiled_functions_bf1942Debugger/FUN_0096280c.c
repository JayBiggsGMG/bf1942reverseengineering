/*
 * Program: BF1942_r.exe
 * Function: FUN_0096280c
 * Entry: 0096280c
 * Naming: address-based
 */


undefined4 FUN_0096280c(byte *param_1,byte *param_2,byte *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *local_14;
  byte *local_10;
  uint local_c;
  
  pbVar4 = param_1 + (int)param_2;
  local_10 = pbVar4 + -9;
  local_14 = param_3 + 1;
  param_2 = param_1;
  pbVar7 = param_3;
  pbVar10 = param_1 + 1;
  do {
    pbVar1 = pbVar10 + 3;
    pbVar8 = pbVar10 + 1;
    uVar5 = ((((uint)*pbVar1 << 6 ^ (uint)pbVar10[2]) << 5 ^ (uint)*pbVar8) << 5 ^ (uint)*pbVar10) *
            0x21 >> 5;
    puVar6 = (undefined4 *)(param_5 + (uVar5 & 0x3fff) * 4);
    pbVar9 = (byte *)*puVar6;
    if (((pbVar9 < param_1) || (local_c = (int)pbVar10 - (int)pbVar9, local_c == 0)) ||
       (0x3fff < local_c)) {
LAB_00962ac8:
      *puVar6 = pbVar10;
    }
    else {
      if ((0x2000 < local_c) && (pbVar9[3] != *pbVar1)) {
        puVar6 = (undefined4 *)(param_5 + (uVar5 & 0x7ff ^ 0x201f) * 4);
        pbVar9 = (byte *)*puVar6;
        if (((pbVar9 < param_1) ||
            ((local_c = (int)pbVar10 - (int)pbVar9, local_c == 0 || (0x3fff < local_c)))) ||
           ((0x2000 < local_c && (pbVar9[3] != *pbVar1)))) goto LAB_00962ac8;
      }
      if (((*pbVar9 != *pbVar10) || (pbVar9[1] != *pbVar8)) || (pbVar9[2] != pbVar10[2]))
      goto LAB_00962ac8;
      *puVar6 = pbVar10;
      uVar5 = (int)pbVar10 - (int)param_2;
      if (0 < (int)uVar5) {
        if (pbVar10 == local_10) {
          pbVar7[-2] = pbVar7[-2] & 0x1f;
          *pbVar7 = *param_2;
          pbVar7 = pbVar7 + 1;
          param_2 = param_2 + 1;
        }
        else {
          bVar2 = (byte)uVar5;
          if (uVar5 < 0x20) {
            if ((uVar5 < 4) && (pbVar7 == local_14)) {
              local_14[-2] = local_14[-2] | bVar2 << 6;
            }
            else {
              *pbVar7 = bVar2;
              pbVar7 = pbVar7 + 1;
            }
            do {
              *pbVar7 = *param_2;
              pbVar7 = pbVar7 + 1;
              param_2 = param_2 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          else {
            if (0x117 < uVar5) {
              pbVar7 = (byte *)FUN_009681ad(pbVar7,param_2,uVar5);
              param_2 = pbVar10;
              goto LAB_00962994;
            }
            *pbVar7 = 0;
            pbVar7[1] = bVar2 - 0x20;
            pbVar7 = pbVar7 + 2;
            do {
              *pbVar7 = *param_2;
              pbVar7 = pbVar7 + 1;
              param_2 = param_2 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
        }
        local_10 = pbVar10 + 4;
      }
LAB_00962994:
      pbVar8 = pbVar10 + 4;
      if (pbVar9[3] == *pbVar1) {
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 5;
        if (pbVar9[4] != bVar2) goto LAB_009629d3;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 6;
        if (pbVar9[5] != bVar2) goto LAB_009629d3;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 7;
        if (pbVar9[6] != bVar2) goto LAB_009629d3;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 8;
        if (pbVar9[7] != bVar2) goto LAB_009629d3;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10 + 9;
        pbVar10 = pbVar9 + 9;
        if (pbVar9[8] != bVar2) goto LAB_009629d3;
        for (; (pbVar8 < pbVar4 && (*pbVar10 == *pbVar8)); pbVar10 = pbVar10 + 1) {
          pbVar8 = pbVar8 + 1;
        }
        uVar5 = (int)pbVar8 - (int)param_2;
        if (uVar5 < 0x23) {
          local_14 = (byte *)(uint)(byte)((char)uVar5 - 3U | 0x20);
        }
        else {
          local_14 = (byte *)(uVar5 - 0x22);
          *pbVar7 = 0x20;
          pbVar7 = pbVar7 + 1;
          if (0xff < local_14) {
            param_2 = (byte *)((uVar5 - 0x122) / 0xff + 1);
            pbVar10 = pbVar7;
            for (uVar5 = (uint)param_2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              pbVar10[0] = 0;
              pbVar10[1] = 0;
              pbVar10[2] = 0;
              pbVar10[3] = 0;
              pbVar10 = pbVar10 + 4;
            }
            for (uVar5 = (uint)param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pbVar10 = 0;
              pbVar10 = pbVar10 + 1;
            }
            pbVar7 = pbVar7 + (int)param_2;
            do {
              local_14 = (byte *)((int)local_14 - 0xff);
              param_2 = (byte *)((int)param_2 - 1);
            } while (param_2 != (byte *)0x0);
          }
        }
        *pbVar7 = (byte)local_14;
        pbVar7[1] = (byte)local_c & 0x3f;
        pbVar7 = pbVar7 + 2;
        *pbVar7 = (byte)(local_c >> 6);
LAB_00962a73:
        pbVar7 = pbVar7 + 1;
        param_2 = pbVar8;
        local_14 = pbVar7;
      }
      else {
LAB_009629d3:
        pbVar8 = pbVar8 + -1;
        cVar3 = (char)pbVar8 - (char)param_2;
        if (0x2000 < local_c) {
          *pbVar7 = cVar3 - 3U | 0x20;
          pbVar7[1] = (byte)local_c & 0x3f;
          pbVar7 = pbVar7 + 2;
          *pbVar7 = (byte)(local_c >> 6);
          goto LAB_00962a73;
        }
        *pbVar7 = (cVar3 + -1) * ' ' | (byte)(local_c - 1) & 0x1f;
        pbVar7[1] = (byte)(local_c - 1 >> 5);
        pbVar7 = pbVar7 + 2;
        param_2 = pbVar8;
      }
    }
    pbVar10 = pbVar8;
    if (pbVar4 + -9 <= pbVar8) {
      if (0 < (int)pbVar4 - (int)param_2) {
        pbVar7 = (byte *)FUN_009681ad(pbVar7,param_2,(int)pbVar4 - (int)param_2);
      }
      *param_4 = (int)pbVar7 - (int)param_3;
      return 0;
    }
  } while( true );
}


