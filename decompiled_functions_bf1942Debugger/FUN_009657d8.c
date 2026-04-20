/*
 * Program: BF1942_r.exe
 * Function: FUN_009657d8
 * Entry: 009657d8
 * Naming: address-based
 */


undefined4 FUN_009657d8(byte *param_1,byte *param_2,byte *param_3,int *param_4,void *param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint local_14;
  byte *local_10;
  uint local_c;
  
  pbVar4 = param_1 + (int)param_2;
  local_10 = pbVar4 + -9;
  memset(param_5,0,0x10000);
  param_2 = param_1;
  pbVar8 = param_3;
  pbVar11 = param_1 + 1;
  do {
    pbVar1 = pbVar11 + 3;
    pbVar9 = pbVar11 + 1;
    uVar5 = ((((uint)*pbVar1 << 6 ^ (uint)pbVar11[2]) << 5 ^ (uint)*pbVar9) << 5 ^ (uint)*pbVar11) *
            0x21 >> 5;
    puVar7 = (undefined4 *)((int)param_5 + (uVar5 & 0x3fff) * 4);
    pbVar10 = (byte *)*puVar7;
    if (((pbVar10 < param_1) || (local_c = (int)pbVar11 - (int)pbVar10, local_c == 0)) ||
       (0xffff < local_c)) {
LAB_00965a76:
      *puVar7 = pbVar11;
    }
    else {
      if ((0x2000 < local_c) && (pbVar10[3] != *pbVar1)) {
        puVar7 = (undefined4 *)((int)param_5 + (uVar5 & 0x7ff ^ 0x201f) * 4);
        pbVar10 = (byte *)*puVar7;
        if (((pbVar10 < param_1) ||
            ((local_c = (int)pbVar11 - (int)pbVar10, local_c == 0 || (0xffff < local_c)))) ||
           ((0x2000 < local_c && (pbVar10[3] != *pbVar1)))) goto LAB_00965a76;
      }
      if (((*pbVar10 != *pbVar11) || (pbVar10[1] != *pbVar9)) || (pbVar10[2] != pbVar11[2]))
      goto LAB_00965a76;
      *puVar7 = pbVar11;
      uVar5 = (int)pbVar11 - (int)param_2;
      if (0 < (int)uVar5) {
        if (pbVar11 == local_10) {
          pbVar8[-2] = pbVar8[-2] & 0x1f;
          *pbVar8 = *param_2;
          pbVar8 = pbVar8 + 1;
          param_2 = param_2 + 1;
        }
        else if (uVar5 < 0x20) {
          *pbVar8 = (byte)uVar5;
          pbVar8 = pbVar8 + 1;
          do {
            *pbVar8 = *param_2;
            pbVar8 = pbVar8 + 1;
            param_2 = param_2 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        else {
          if (0x117 < uVar5) {
            pbVar8 = (byte *)FUN_009682ea(pbVar8,param_2,uVar5);
            param_2 = pbVar11;
            goto LAB_0096594f;
          }
          *pbVar8 = 0;
          pbVar8[1] = (byte)uVar5 - 0x20;
          pbVar8 = pbVar8 + 2;
          do {
            *pbVar8 = *param_2;
            pbVar8 = pbVar8 + 1;
            param_2 = param_2 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        local_10 = pbVar11 + 4;
      }
LAB_0096594f:
      pbVar9 = pbVar11 + 4;
      bVar6 = (byte)(local_c >> 8);
      if (pbVar10[3] == *pbVar1) {
        bVar2 = *pbVar9;
        pbVar9 = pbVar11 + 5;
        if (pbVar10[4] != bVar2) goto LAB_0096598e;
        bVar2 = *pbVar9;
        pbVar9 = pbVar11 + 6;
        if (pbVar10[5] != bVar2) goto LAB_0096598e;
        bVar2 = *pbVar9;
        pbVar9 = pbVar11 + 7;
        if (pbVar10[6] != bVar2) goto LAB_0096598e;
        bVar2 = *pbVar9;
        pbVar9 = pbVar11 + 8;
        if (pbVar10[7] != bVar2) goto LAB_0096598e;
        bVar2 = *pbVar9;
        pbVar9 = pbVar11 + 9;
        pbVar11 = pbVar10 + 9;
        if (pbVar10[8] != bVar2) goto LAB_0096598e;
        for (; (pbVar9 < pbVar4 && (*pbVar11 == *pbVar9)); pbVar11 = pbVar11 + 1) {
          pbVar9 = pbVar9 + 1;
        }
        uVar5 = (int)pbVar9 - (int)param_2;
        if (uVar5 < 0x23) {
          local_14 = (uint)(byte)((char)uVar5 - 3U | 0x20);
        }
        else {
          local_14 = uVar5 - 0x22;
          *pbVar8 = 0x20;
          pbVar8 = pbVar8 + 1;
          if (0xff < local_14) {
            param_2 = (byte *)((uVar5 - 0x122) / 0xff + 1);
            pbVar11 = pbVar8;
            for (uVar5 = (uint)param_2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              pbVar11 = pbVar11 + 4;
            }
            for (uVar5 = (uint)param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pbVar11 = 0;
              pbVar11 = pbVar11 + 1;
            }
            pbVar8 = pbVar8 + (int)param_2;
            do {
              local_14 = local_14 - 0xff;
              param_2 = (byte *)((int)param_2 - 1);
            } while (param_2 != (byte *)0x0);
          }
        }
        *pbVar8 = (byte)local_14;
        pbVar8[1] = (byte)local_c;
        pbVar8 = pbVar8 + 2;
        *pbVar8 = bVar6;
      }
      else {
LAB_0096598e:
        pbVar9 = pbVar9 + -1;
        cVar3 = (char)pbVar9 - (char)param_2;
        if (local_c < 0x2001) {
          *pbVar8 = (cVar3 + -1) * ' ' | (byte)(local_c - 1) & 0x1f;
          bVar6 = (byte)(local_c - 1 >> 5);
        }
        else {
          *pbVar8 = cVar3 - 3U | 0x20;
          pbVar8 = pbVar8 + 1;
          *pbVar8 = (byte)local_c;
        }
        pbVar8 = pbVar8 + 1;
        *pbVar8 = bVar6;
      }
      pbVar8 = pbVar8 + 1;
      param_2 = pbVar9;
    }
    pbVar11 = pbVar9;
    if (pbVar4 + -9 <= pbVar9) {
      if (0 < (int)pbVar4 - (int)param_2) {
        pbVar8 = (byte *)FUN_009682ea(pbVar8,param_2,(int)pbVar4 - (int)param_2);
      }
      *param_4 = (int)pbVar8 - (int)param_3;
      return 0;
    }
  } while( true );
}


