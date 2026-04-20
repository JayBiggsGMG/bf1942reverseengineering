/*
 * Program: BF1942_r.exe
 * Function: FUN_0095dd65
 * Entry: 0095dd65
 * Naming: address-based
 */


int FUN_0095dd65(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int in_EAX;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint *puVar11;
  byte *local_1c;
  uint local_18;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  pbVar4 = param_1 + in_EAX;
  local_c = param_1;
  pbVar8 = param_1 + 4;
  pbVar10 = param_2;
  do {
    while( true ) {
      pbVar9 = pbVar8 + 1;
      uVar5 = (((uint)pbVar8[2] << 5 ^ (uint)*pbVar9) << 4 ^ (uint)*pbVar8) * 0x21 >> 5 & 0xfff;
      puVar11 = (uint *)(param_4 + uVar5 * 4);
      local_1c = (byte *)*puVar11;
      if (((param_1 <= local_1c) && (local_8 = (int)pbVar8 - (int)local_1c, local_8 != 0)) &&
         (local_8 < 0xc000)) break;
LAB_0095e01d:
      *puVar11 = (uint)pbVar8;
      pbVar8 = pbVar9;
      if (pbVar4 + -0xd <= pbVar9) goto LAB_0095e033;
    }
    if ((0x800 < local_8) && (local_1c[3] != pbVar8[3])) {
      puVar11 = (uint *)(param_4 + (uVar5 ^ 0xfff) * 4);
      local_1c = (byte *)*puVar11;
      if (((local_1c < param_1) ||
          ((local_8 = (int)pbVar8 - (int)local_1c, local_8 == 0 || (0xbfff < local_8)))) ||
         ((0x800 < local_8 && (local_1c[3] != pbVar8[3])))) goto LAB_0095e01d;
    }
    if ((*(short *)local_1c != *(short *)pbVar8) || (local_1c[2] != pbVar8[2])) goto LAB_0095e01d;
    uVar5 = (int)pbVar8 - (int)local_c;
    *puVar11 = (uint)pbVar8;
    if (0 < (int)uVar5) {
      if (uVar5 < 4) {
        pbVar10[-2] = pbVar10[-2] | (byte)uVar5;
      }
      else {
        if (uVar5 < 0x13) {
          local_18 = (uint)(byte)((byte)uVar5 - 3);
        }
        else {
          *pbVar10 = 0;
          local_18 = uVar5 - 0x12;
          pbVar10 = pbVar10 + 1;
          if (0xff < local_18) {
            local_10 = (uVar5 - 0x112) / 0xff + 1;
            pbVar9 = pbVar10;
            for (uVar7 = local_10 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              pbVar9[0] = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              pbVar9 = pbVar9 + 4;
            }
            for (uVar7 = local_10 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
            }
            pbVar10 = pbVar10 + local_10;
            do {
              local_18 = local_18 - 0xff;
              local_10 = local_10 - 1;
            } while (local_10 != 0);
          }
        }
        *pbVar10 = (byte)local_18;
        pbVar10 = pbVar10 + 1;
      }
      do {
        *pbVar10 = *local_c;
        pbVar10 = pbVar10 + 1;
        local_c = local_c + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    pbVar9 = pbVar8 + 4;
    if (((((local_1c[3] == pbVar8[3]) &&
          (bVar2 = *pbVar9, pbVar9 = pbVar8 + 5, local_1c[4] == bVar2)) &&
         (bVar2 = *pbVar9, pbVar9 = pbVar8 + 6, local_1c[5] == bVar2)) &&
        ((bVar2 = *pbVar9, pbVar9 = pbVar8 + 7, local_1c[6] == bVar2 &&
         (bVar2 = *pbVar9, pbVar9 = pbVar8 + 8, local_1c[7] == bVar2)))) &&
       (bVar2 = *pbVar9, pbVar9 = pbVar8 + 9, local_1c[8] == bVar2)) {
      for (local_1c = local_1c + 9; (pbVar9 < pbVar4 && (*local_1c == *pbVar9));
          local_1c = local_1c + 1) {
        pbVar9 = pbVar9 + 1;
      }
      uVar5 = (int)pbVar9 - (int)local_c;
      if (local_8 < 0x4001) {
        local_8 = local_8 - 1;
        if (0x21 < uVar5) {
          iVar1 = -0x21;
          *pbVar10 = 0x20;
          goto LAB_0095df72;
        }
        uVar5 = (uint)(byte)((char)uVar5 - 2U | 0x20);
      }
      else {
        local_8 = local_8 - 0x4000;
        bVar2 = (byte)(local_8 >> 0xb) & 8;
        if (uVar5 < 10) {
          *pbVar10 = bVar2 | (char)uVar5 - 2U | 0x10;
          goto LAB_0095dffb;
        }
        iVar1 = -9;
        *pbVar10 = bVar2 | 0x10;
LAB_0095df72:
        uVar5 = uVar5 + iVar1;
        pbVar10 = pbVar10 + 1;
        if (0xff < uVar5) {
          local_1c = (byte *)((uVar5 - 0x100) / 0xff + 1);
          pbVar8 = pbVar10;
          for (uVar7 = (uint)local_1c >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbVar8 = pbVar8 + 4;
          }
          for (uVar7 = (uint)local_1c & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pbVar8 = 0;
            pbVar8 = pbVar8 + 1;
          }
          pbVar10 = pbVar10 + (int)local_1c;
          do {
            uVar5 = uVar5 - 0xff;
            local_1c = (byte *)((int)local_1c - 1);
          } while (local_1c != (byte *)0x0);
        }
      }
      *pbVar10 = (byte)uVar5;
LAB_0095dffb:
      pbVar10 = pbVar10 + 1;
      bVar2 = (byte)local_8;
      bVar6 = (byte)(local_8 >> 6);
    }
    else {
      pbVar9 = pbVar9 + -1;
      cVar3 = (char)pbVar9 - (char)local_c;
      if (0x800 < local_8) {
        bVar2 = cVar3 - 2;
        if (local_8 < 0x4001) {
          local_8 = local_8 - 1;
          *pbVar10 = bVar2 | 0x20;
        }
        else {
          local_8 = local_8 - 0x4000;
          *pbVar10 = (byte)(local_8 >> 0xb) & 8 | bVar2 | 0x10;
        }
        goto LAB_0095dffb;
      }
      bVar2 = (cVar3 + -1) * '\b' | (byte)(local_8 - 1) & 7;
      bVar6 = (byte)(local_8 - 1 >> 3);
    }
    *pbVar10 = bVar2 << 2;
    pbVar10[1] = bVar6;
    pbVar10 = pbVar10 + 2;
    pbVar8 = pbVar9;
    local_c = pbVar9;
  } while (pbVar9 < pbVar4 + -0xd);
LAB_0095e033:
  *param_3 = (int)pbVar10 - (int)param_2;
  return (int)pbVar4 - (int)local_c;
}


