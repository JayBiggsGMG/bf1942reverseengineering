// Original: do_compress
// Cleaned: do::compress
// Address: 0x080EE0A0


int do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *local_20;
  byte *local_14;
  
  pbVar3 = param_1 + param_2;
  local_14 = param_3;
  local_20 = param_1;
  pbVar6 = param_1 + 4;
  do {
    uVar5 = (((uint)pbVar6[2] << 5 ^ (uint)pbVar6[1]) << 3 ^ (uint)*pbVar6) * 0x21 >> 5 & 0x7ff;
    pbVar7 = *(byte **)(param_5 + uVar5 * 4);
    if (((pbVar7 < param_1) || (uVar8 = (int)pbVar6 - (int)pbVar7, uVar8 == 0)) || (0xbfff < uVar8))
    {
LAB_080ee150:
      *(byte **)(param_5 + uVar5 * 4) = pbVar6;
      pbVar4 = pbVar6 + 1;
    }
    else {
      if ((0x800 < uVar8) && (pbVar7[3] != pbVar6[3])) {
        uVar5 = uVar5 ^ 0x7ff;
        pbVar7 = *(byte **)(param_5 + uVar5 * 4);
        if (((pbVar7 < param_1) ||
            ((uVar8 = (int)pbVar6 - (int)pbVar7, uVar8 == 0 || (0xbfff < uVar8)))) ||
           ((0x800 < uVar8 && (pbVar7[3] != pbVar6[3])))) goto LAB_080ee150;
      }
      if ((*(short *)pbVar7 != *(short *)pbVar6) || (pbVar7[2] != pbVar6[2])) goto LAB_080ee150;
      *(byte **)(param_5 + uVar5 * 4) = pbVar6;
      uVar5 = (int)pbVar6 - (int)local_20;
      if (0 < (int)uVar5) {
        if (uVar5 < 4) {
          local_14[-2] = local_14[-2] | (byte)uVar5;
        }
        else {
          if (uVar5 < 0x13) {
            uVar9 = uVar5 - 3;
          }
          else {
            *local_14 = 0;
            for (uVar9 = uVar5 - 0x12; local_14 = local_14 + 1, 0xff < uVar9; uVar9 = uVar9 - 0xff)
            {
              *local_14 = 0;
            }
          }
          *local_14 = (byte)uVar9;
          local_14 = local_14 + 1;
        }
        do {
          *local_14 = *local_20;
          local_14 = local_14 + 1;
          local_20 = local_20 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      pbVar4 = pbVar6 + 4;
      pbVar2 = local_14;
      if (((((pbVar7[3] == pbVar6[3]) && (bVar1 = *pbVar4, pbVar4 = pbVar6 + 5, pbVar7[4] == bVar1))
           && (bVar1 = *pbVar4, pbVar4 = pbVar6 + 6, pbVar7[5] == bVar1)) &&
          ((bVar1 = *pbVar4, pbVar4 = pbVar6 + 7, pbVar7[6] == bVar1 &&
           (bVar1 = *pbVar4, pbVar4 = pbVar6 + 8, pbVar7[7] == bVar1)))) &&
         (bVar1 = *pbVar4, pbVar4 = pbVar6 + 9, pbVar7[8] == bVar1)) {
        pbVar6 = pbVar7 + 9;
        if ((pbVar4 < pbVar3) && (pbVar7[9] == *pbVar4)) {
          do {
            pbVar4 = pbVar4 + 1;
            pbVar6 = pbVar6 + 1;
            if (pbVar3 <= pbVar4) break;
          } while (*pbVar6 == *pbVar4);
        }
        uVar5 = (int)pbVar4 - (int)local_20;
        if (uVar8 < 0x4001) {
          uVar9 = uVar8 - 1;
          if (uVar5 < 0x22) goto LAB_080ee229;
          uVar5 = uVar5 - 0x21;
          *local_14 = 0x20;
        }
        else {
          uVar9 = uVar8 - 0x4000;
          if (uVar5 < 10) {
LAB_080ee258:
            uVar9 = uVar8 - 0x4000;
            *local_14 = (char)uVar5 - 2U | (byte)((uVar9 & 0x4000) >> 0xb) | 0x10;
            goto LAB_080ee238;
          }
          uVar5 = uVar5 - 9;
          *local_14 = (byte)((uVar9 & 0x4000) >> 0xb) | 0x10;
        }
        for (; pbVar2 = local_14 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
          *pbVar2 = 0;
          local_14 = pbVar2;
        }
        *pbVar2 = (byte)uVar5;
LAB_080ee238:
        local_14 = pbVar2 + 1;
        *local_14 = (char)uVar9 * '\x04';
        pbVar2[2] = (byte)(uVar9 >> 6);
      }
      else {
        pbVar4 = pbVar4 + -1;
        uVar5 = (int)pbVar4 - (int)local_20;
        if (0x800 < uVar8) {
          if (0x4000 < uVar8) goto LAB_080ee258;
LAB_080ee229:
          uVar9 = uVar8 - 1;
          *local_14 = (char)uVar5 - 2U | 0x20;
          goto LAB_080ee238;
        }
        *local_14 = ((char)uVar5 + -1) * ' ' | (byte)((uVar8 - 1 & 7) << 2);
        local_14[1] = (byte)(uVar8 - 1 >> 3);
      }
      local_14 = local_14 + 2;
      local_20 = pbVar4;
    }
    pbVar6 = pbVar4;
    if (pbVar3 + -0xd <= pbVar4) {
      *param_4 = (int)local_14 - (int)param_3;
      return (int)pbVar3 - (int)local_20;
    }
  } while( true );
}

