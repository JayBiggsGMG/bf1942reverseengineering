/*
 * Program: BF1942_r.exe
 * Function: FUN_00966904
 * Entry: 00966904
 * Naming: address-based
 */


undefined4 FUN_00966904(byte *param_1,int *param_2,void *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *in_EAX;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint in_EDX;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int local_14;
  byte *local_c;
  byte *local_8;
  
  pbVar1 = in_EAX + (in_EDX - 3);
  local_8 = param_1;
  local_c = in_EAX;
  if (0xd < in_EDX) {
    memset(param_3,0,0x8000);
    *(byte **)((int)param_3 +
              ((((uint)*in_EAX << 5 ^ (uint)in_EAX[1]) << 5 ^ (uint)in_EAX[2]) * 0x9f5f >> 5 &
              0x1fff) * 4) = in_EAX;
    pbVar6 = in_EAX + 1;
    do {
      pbVar7 = pbVar6 + 1;
      uVar3 = (((uint)pbVar6[2] << 5 ^ (uint)*pbVar7) << 5 ^ (uint)*pbVar6) * 0x21 >> 5 & 0x1fff;
      puVar9 = (undefined4 *)((int)param_3 + uVar3 * 4);
      pbVar4 = (byte *)*puVar9;
      if ((pbVar4 == (byte *)0x0) || (uVar5 = (int)pbVar6 - (int)pbVar4, 0x2000 < uVar5)) {
LAB_00966afd:
        *puVar9 = pbVar6;
        if (in_EAX + (in_EDX - 0xc) <= pbVar7) break;
      }
      else {
        if ((*pbVar4 != *pbVar6) || ((pbVar4[1] != *pbVar7 || (pbVar4[2] != pbVar6[2])))) {
          puVar9 = (undefined4 *)((int)param_3 + (uVar3 ^ 0x1fff) * 4);
          pbVar4 = (byte *)*puVar9;
          if ((pbVar4 == (byte *)0x0) ||
             ((((uVar5 = (int)pbVar6 - (int)pbVar4, 0x2000 < uVar5 || (*pbVar4 != *pbVar6)) ||
               (pbVar4[1] != *pbVar7)) || (pbVar4[2] != pbVar6[2])))) goto LAB_00966afd;
        }
        *puVar9 = pbVar6;
        local_14 = (int)pbVar6 - (int)local_c;
        if (0 < local_14) {
          if (local_14 < 0x20) {
            *local_8 = (byte)local_14;
            local_8 = local_8 + 1;
            do {
              *local_8 = *local_c;
              local_8 = local_8 + 1;
              local_c = local_c + 1;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          else {
            local_8 = (byte *)FUN_0096683a(local_c);
          }
        }
        pbVar7 = pbVar6 + 4;
        local_c._0_1_ = (char)pbVar6;
        if (pbVar4[3] == pbVar6[3]) {
          bVar2 = *pbVar7;
          pbVar7 = pbVar6 + 5;
          if (pbVar4[4] != bVar2) goto LAB_00966add;
          bVar2 = *pbVar7;
          pbVar7 = pbVar6 + 6;
          if (pbVar4[5] != bVar2) goto LAB_00966add;
          bVar2 = *pbVar7;
          pbVar7 = pbVar6 + 7;
          if (pbVar4[6] != bVar2) goto LAB_00966add;
          bVar2 = *pbVar7;
          pbVar7 = pbVar6 + 8;
          if (pbVar4[7] != bVar2) goto LAB_00966add;
          bVar2 = *pbVar7;
          pbVar7 = pbVar6 + 9;
          pbVar8 = pbVar4 + 9;
          if (pbVar4[8] != bVar2) goto LAB_00966add;
          pbVar4 = pbVar6 + 0x108;
          if (pbVar1 <= pbVar6 + 0x108) {
            pbVar4 = pbVar1;
          }
          for (; (pbVar7 < pbVar4 && (*pbVar8 == *pbVar7)); pbVar8 = pbVar8 + 1) {
            pbVar7 = pbVar7 + 1;
          }
          *local_8 = (byte)(uVar5 - 1) | 0xe0;
          local_8[1] = (byte)(uVar5 - 1 >> 5);
          local_8 = local_8 + 2;
          *local_8 = ((char)pbVar7 - (char)local_c) - 9;
        }
        else {
LAB_00966add:
          pbVar7 = pbVar7 + -1;
          *local_8 = (((char)pbVar7 - (char)local_c) + -2) * ' ' | (byte)(uVar5 - 1) & 0x1f;
          local_8 = local_8 + 1;
          *local_8 = (byte)(uVar5 - 1 >> 5);
        }
        local_8 = local_8 + 1;
        local_c = pbVar7;
      }
      pbVar6 = pbVar7;
    } while (pbVar7 < in_EAX + (in_EDX - 0xc));
  }
  if ((int)pbVar1 - (int)local_c != -3 && -1 < ((int)pbVar1 - (int)local_c) + 3) {
    local_8 = (byte *)FUN_0096683a(local_c);
  }
  *param_2 = (int)local_8 - (int)param_1;
  return 0;
}


