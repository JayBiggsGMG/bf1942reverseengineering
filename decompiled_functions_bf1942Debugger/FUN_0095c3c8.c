/*
 * Program: BF1942_r.exe
 * Function: FUN_0095c3c8
 * Entry: 0095c3c8
 * Naming: address-based
 */


int FUN_0095c3c8(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int in_EAX;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint local_18;
  byte *local_14;
  uint local_8;
  
  pbVar3 = param_1 + in_EAX;
  local_14 = param_1;
  pbVar10 = param_1 + 4;
  pbVar12 = param_2;
  do {
    pbVar1 = pbVar10 + 3;
    pbVar11 = pbVar10 + 1;
    uVar6 = (((uint)*pbVar1 << 6 ^ (uint)pbVar10[2]) << 5 ^ (uint)*pbVar11) << 5 ^ (uint)*pbVar10;
    uVar6 = (uVar6 >> 5) + uVar6;
    puVar7 = (undefined4 *)(param_4 + (uVar6 & 0x3fff) * 4);
    pbVar9 = (byte *)*puVar7;
    if (((pbVar9 < param_1) || (local_8 = (int)pbVar10 - (int)pbVar9, local_8 == 0)) ||
       (0xbfff < local_8)) {
LAB_0095c68c:
      *puVar7 = pbVar10;
    }
    else {
      if ((0x400 < local_8) && (pbVar9[3] != *pbVar1)) {
        puVar7 = (undefined4 *)(param_4 + (uVar6 & 0x7ff ^ 0x201f) * 4);
        pbVar9 = (byte *)*puVar7;
        if (((pbVar9 < param_1) ||
            ((local_8 = (int)pbVar10 - (int)pbVar9, local_8 == 0 || (0xbfff < local_8)))) ||
           ((0x400 < local_8 && (pbVar9[3] != *pbVar1)))) goto LAB_0095c68c;
      }
      if ((*(short *)pbVar9 != *(short *)pbVar10) || (pbVar9[2] != pbVar10[2])) goto LAB_0095c68c;
      *puVar7 = pbVar10;
      uVar6 = (int)pbVar10 - (int)local_14;
      if (0 < (int)uVar6) {
        if (uVar6 < 4) {
          pbVar12[-2] = pbVar12[-2] | (byte)uVar6;
        }
        else {
          if (uVar6 < 0x13) {
            *pbVar12 = (byte)uVar6 - 3;
          }
          else {
            *pbVar12 = 0;
            local_18 = uVar6 - 0x12;
            pbVar12 = pbVar12 + 1;
            if (0xff < local_18) {
              uVar8 = (uVar6 - 0x112) / 0xff + 1;
              pbVar11 = pbVar12;
              for (uVar4 = uVar8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                pbVar11[0] = 0;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                pbVar11 = pbVar11 + 4;
              }
              pbVar12 = pbVar12 + uVar8;
              for (uVar4 = uVar8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *pbVar11 = 0;
                pbVar11 = pbVar11 + 1;
              }
              do {
                local_18 = local_18 - 0xff;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            *pbVar12 = (byte)local_18;
          }
          pbVar12 = pbVar12 + 1;
        }
        do {
          *pbVar12 = *local_14;
          pbVar12 = pbVar12 + 1;
          local_14 = local_14 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      pbVar11 = pbVar10 + 4;
      if (((((((pbVar9[3] == *pbVar1) &&
              (bVar2 = *pbVar11, pbVar11 = pbVar10 + 5, pbVar9[4] == bVar2)) &&
             (bVar2 = *pbVar11, pbVar11 = pbVar10 + 6, pbVar9[5] == bVar2)) &&
            ((bVar2 = *pbVar11, pbVar11 = pbVar10 + 7, pbVar9[6] == bVar2 &&
             (bVar2 = *pbVar11, pbVar11 = pbVar10 + 8, pbVar9[7] == bVar2)))) &&
           ((bVar2 = *pbVar11, pbVar11 = pbVar10 + 9, pbVar9[8] == bVar2 &&
            ((bVar2 = *pbVar11, pbVar11 = pbVar10 + 10, pbVar9[9] == bVar2 &&
             (bVar2 = *pbVar11, pbVar11 = pbVar10 + 0xb, pbVar9[10] == bVar2)))))) &&
          (bVar2 = *pbVar11, pbVar11 = pbVar10 + 0xc, pbVar9[0xb] == bVar2)) &&
         (((bVar2 = *pbVar11, pbVar11 = pbVar10 + 0xd, pbVar9[0xc] == bVar2 &&
           (bVar2 = *pbVar11, pbVar11 = pbVar10 + 0xe, pbVar9[0xd] == bVar2)) &&
          (bVar2 = *pbVar11, pbVar11 = pbVar10 + 0xf, pbVar9[0xe] == bVar2)))) {
        for (pbVar9 = pbVar9 + 0xf; (pbVar11 < pbVar3 && (*pbVar9 == *pbVar11)); pbVar9 = pbVar9 + 1
            ) {
          pbVar11 = pbVar11 + 1;
        }
        uVar6 = (int)pbVar11 - (int)local_14;
        if (local_8 < 0x4001) {
          if (uVar6 < 0x22) {
LAB_0095c600:
            local_8 = local_8 - 1;
            uVar6 = (uint)(byte)((char)uVar6 - 2U | 0x20);
          }
          else {
            uVar6 = uVar6 - 0x21;
            *pbVar12 = 0x20;
            local_8 = local_8 - 1;
LAB_0095c62e:
            pbVar12 = pbVar12 + 1;
            if (0xff < uVar6) {
              uVar4 = (uVar6 - 0x100) / 0xff + 1;
              pbVar10 = pbVar12;
              for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                pbVar10[0] = 0;
                pbVar10[1] = 0;
                pbVar10[2] = 0;
                pbVar10[3] = 0;
                pbVar10 = pbVar10 + 4;
              }
              for (uVar8 = uVar4 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *pbVar10 = 0;
                pbVar10 = pbVar10 + 1;
              }
              pbVar12 = pbVar12 + uVar4;
              do {
                uVar6 = uVar6 - 0xff;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
          }
          *pbVar12 = (byte)uVar6;
        }
        else {
LAB_0095c608:
          local_8 = local_8 - 0x4000;
          bVar2 = (byte)(local_8 >> 0xb) & 8;
          if (9 < uVar6) {
            uVar6 = uVar6 - 9;
            *pbVar12 = bVar2 | 0x10;
            goto LAB_0095c62e;
          }
          *pbVar12 = bVar2 | (char)uVar6 - 2U | 0x10;
        }
        pbVar12 = pbVar12 + 1;
        bVar5 = (char)local_8 << 2;
        bVar2 = (byte)(local_8 >> 6);
      }
      else {
        pbVar11 = pbVar11 + -1;
        uVar6 = (int)pbVar11 - (int)local_14;
        if (0x400 < local_8) {
          if (local_8 < 0x4001) goto LAB_0095c600;
          goto LAB_0095c608;
        }
        bVar5 = ((byte)(local_8 - 1) & 3) << 2 | ((char)uVar6 + '\x01') * '\x10';
        bVar2 = (byte)(local_8 - 1 >> 2);
      }
      *pbVar12 = bVar5;
      pbVar12[1] = bVar2;
      pbVar12 = pbVar12 + 2;
      local_14 = pbVar11;
    }
    pbVar10 = pbVar11;
    if (pbVar3 + -0x13 <= pbVar11) {
      *param_3 = (int)pbVar12 - (int)param_2;
      return (int)pbVar3 - (int)local_14;
    }
  } while( true );
}


