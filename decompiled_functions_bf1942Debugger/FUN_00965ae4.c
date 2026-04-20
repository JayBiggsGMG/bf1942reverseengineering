/*
 * Program: BF1942_r.exe
 * Function: FUN_00965ae4
 * Entry: 00965ae4
 * Naming: address-based
 */


undefined4 FUN_00965ae4(byte *param_1,uint param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint local_24;
  int local_20;
  byte *local_18;
  byte *local_14;
  byte *local_8;
  
  pbVar4 = param_1 + param_2;
  local_14 = pbVar4 + -9;
  memset(param_5,0,0x40000);
  pbVar7 = param_1 + 1;
  uVar6 = ((uint)*param_1 << 5 ^ (uint)*pbVar7) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar6 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5) = param_1;
  param_2 = ((uint)*param_1 << 10 ^ uVar6) << 5 ^ (uint)param_1[3];
  local_18 = param_1;
  local_24 = 1;
  pbVar5 = param_1;
  pbVar12 = param_3;
  param_1 = pbVar7;
  do {
    local_8 = (byte *)0x0;
    local_20 = 8;
    puVar3 = (undefined4 *)((param_2 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5);
    do {
      puVar11 = puVar3;
      pbVar10 = (byte *)*puVar11;
      if ((pbVar10 == (byte *)0x0) || (pbVar8 = pbVar7 + -(int)pbVar10, (byte *)0x2000 < pbVar8)) {
        *puVar11 = pbVar7;
      }
      else if (pbVar10[(int)local_8] == pbVar7[(int)local_8]) {
        pbVar5 = local_18;
        if (*pbVar10 == *pbVar7) {
          if (pbVar10[1] == pbVar7[1]) {
            if (pbVar10[2] == pbVar7[2]) {
              pbVar9 = pbVar7 + 4;
              if (pbVar10[3] == pbVar7[3]) {
                bVar1 = *pbVar9;
                pbVar9 = pbVar7 + 5;
                if (pbVar10[4] != bVar1) goto LAB_00965c2e;
                bVar1 = *pbVar9;
                pbVar9 = pbVar7 + 6;
                if (pbVar10[5] != bVar1) goto LAB_00965c2e;
                bVar1 = *pbVar9;
                pbVar9 = pbVar7 + 7;
                if (((pbVar10[6] != bVar1) ||
                    (bVar1 = *pbVar9, pbVar9 = pbVar7 + 8, pbVar10[7] != bVar1)) ||
                   (bVar1 = *pbVar9, pbVar9 = pbVar7 + 9, pbVar10[8] != bVar1)) goto LAB_00965c2e;
                if (((byte *)0x8 < local_8) && (param_1 <= pbVar8)) goto LAB_00965c56;
                local_8 = (byte *)0x9;
                pbVar9 = local_8;
              }
              else {
LAB_00965c2e:
                pbVar9 = pbVar9 + (-1 - (int)pbVar7);
                if ((pbVar9 <= local_8) &&
                   ((pbVar9 != local_8 || (pbVar9 = local_8, param_1 <= pbVar8))))
                goto LAB_00965c56;
              }
              local_8 = pbVar9;
              param_1 = pbVar8;
            }
          }
        }
      }
LAB_00965c56:
      pbVar10 = param_1;
      local_20 = local_20 + -1;
      puVar3 = puVar11 + 1;
    } while (local_20 != 0);
    puVar11[local_24 - 7] = pbVar7;
    local_24 = local_24 + 1 & 7;
    if ((local_8 < (byte *)0x4) && (local_8 != (byte *)0x3)) {
      pbVar10 = pbVar7 + 1;
      pbVar8 = pbVar5;
      if (pbVar4 + -9 <= pbVar10) goto LAB_00965e00;
      bVar1 = *pbVar7;
      bVar2 = pbVar7[3];
    }
    else {
      uVar6 = (int)pbVar7 - (int)pbVar5;
      if (0 < (int)uVar6) {
        if (pbVar7 == local_14) {
          pbVar12[-2] = pbVar12[-2] & 0x1f;
          *pbVar12 = *pbVar5;
          pbVar12 = pbVar12 + 1;
          pbVar5 = pbVar5 + 1;
        }
        else if (uVar6 < 0x20) {
          *pbVar12 = (byte)uVar6;
          pbVar12 = pbVar12 + 1;
          do {
            *pbVar12 = *pbVar5;
            pbVar12 = pbVar12 + 1;
            pbVar5 = pbVar5 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        else {
          if (0x117 < uVar6) {
            pbVar12 = (byte *)FUN_009682ea(pbVar12,pbVar5,uVar6);
            pbVar5 = pbVar7;
            goto LAB_00965cdc;
          }
          *pbVar12 = 0;
          pbVar12[1] = (byte)uVar6 - 0x20;
          pbVar12 = pbVar12 + 2;
          do {
            *pbVar12 = *pbVar5;
            pbVar12 = pbVar12 + 1;
            pbVar5 = pbVar5 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        local_14 = pbVar7 + 4;
      }
LAB_00965cdc:
      pbVar8 = pbVar7 + (int)local_8;
      if (local_8 < (byte *)0x9) {
        param_1 = param_1 + -1;
        *pbVar12 = ((char)local_8 + -2) * ' ' | (byte)param_1 & 0x1f;
        pbVar12[1] = (byte)((uint)param_1 >> 5);
        pbVar12 = pbVar12 + 2;
        if (pbVar4 + -9 <= pbVar8) goto LAB_00965e00;
        pbVar5 = pbVar5 + 1;
        do {
          param_2 = ((uint)pbVar5[-1] << 10 ^ param_2) << 5 ^ (uint)pbVar5[2];
          *(byte **)((param_2 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5) = pbVar5;
          pbVar5 = pbVar5 + 1;
        } while (pbVar5 < pbVar8);
      }
      else {
        pbVar9 = pbVar8 + -(int)param_1;
        pbVar7 = pbVar8 + 0xff;
        if (pbVar4 <= pbVar8 + 0xff) {
          pbVar7 = pbVar4;
        }
        for (; (pbVar8 < pbVar7 && (*pbVar9 == *pbVar8)); pbVar9 = pbVar9 + 1) {
          pbVar8 = pbVar8 + 1;
        }
        param_1 = param_1 + -1;
        *pbVar12 = (byte)param_1 | 0xe0;
        pbVar12[1] = (byte)((uint)param_1 >> 5);
        pbVar12[2] = ((char)pbVar8 - (char)pbVar5) - 9;
        pbVar12 = pbVar12 + 3;
        if (pbVar4 + -9 <= pbVar8) {
LAB_00965e00:
          if (0 < (int)pbVar4 - (int)pbVar8) {
            pbVar12 = (byte *)FUN_009682ea(pbVar12,pbVar8,(int)pbVar4 - (int)pbVar8);
          }
          *param_4 = (int)pbVar12 - (int)param_3;
          return 0;
        }
        pbVar5 = pbVar5 + 1;
        do {
          param_2 = ((uint)pbVar5[-1] << 10 ^ param_2) << 5 ^ (uint)pbVar5[2];
          *(byte **)((param_2 * 0x9f5f >> 5 & 0x1fff) * 0x20 + (int)param_5) = pbVar5;
          pbVar5 = pbVar5 + 1;
        } while (pbVar5 < pbVar8);
      }
      param_1 = pbVar10 + -1;
      bVar1 = pbVar5[-1];
      bVar2 = pbVar5[2];
      pbVar10 = pbVar8;
      local_18 = pbVar5;
    }
    param_2 = ((uint)bVar1 << 10 ^ param_2) << 5 ^ (uint)bVar2;
    pbVar7 = pbVar10;
  } while( true );
}


