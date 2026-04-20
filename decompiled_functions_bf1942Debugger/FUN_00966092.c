/*
 * Program: BF1942_r.exe
 * Function: FUN_00966092
 * Entry: 00966092
 * Naming: address-based
 */


undefined4 FUN_00966092(byte *param_1,int *param_2,void *param_3)

{
  byte *pbVar1;
  byte bVar2;
  int in_EAX;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *unaff_EDI;
  uint local_18;
  byte *local_10;
  
  pbVar1 = unaff_EDI + in_EAX + -0xc;
  pbVar3 = unaff_EDI + in_EAX + -3;
  memset(param_3,0,0x8000);
  *(byte **)((int)param_3 +
            ((((uint)*unaff_EDI << 5 ^ (uint)unaff_EDI[1]) << 5 ^ (uint)unaff_EDI[2]) * 0x9f5f >> 5
            & 0x1fff) * 4) = unaff_EDI;
  pbVar8 = unaff_EDI + 1;
  pbVar10 = param_1;
  local_10 = pbVar1;
  pbVar7 = unaff_EDI;
  do {
    pbVar9 = pbVar8 + 1;
    uVar4 = (((uint)pbVar8[2] << 5 ^ (uint)*pbVar9) << 5 ^ (uint)*pbVar8) * 0x21 >> 5 & 0x1fff;
    puVar6 = (uint *)((int)param_3 + uVar4 * 4);
    pbVar5 = (byte *)*puVar6;
    if (((pbVar5 < unaff_EDI) || (local_18 = (int)pbVar8 - (int)pbVar5, local_18 == 0)) ||
       (0x2000 < local_18)) {
LAB_009662d8:
      *puVar6 = (uint)pbVar8;
      if (pbVar1 <= pbVar9) break;
    }
    else {
      if (((*pbVar5 != *pbVar8) || (pbVar5[1] != *pbVar9)) || (pbVar5[2] != pbVar8[2])) {
        puVar6 = (uint *)((int)param_3 + (uVar4 ^ 0x1fff) * 4);
        pbVar5 = (byte *)*puVar6;
        if (((pbVar5 < unaff_EDI) || (local_18 = (int)pbVar8 - (int)pbVar5, local_18 == 0)) ||
           ((0x2000 < local_18 ||
            (((*pbVar5 != *pbVar8 || (pbVar5[1] != *pbVar9)) || (pbVar5[2] != pbVar8[2]))))))
        goto LAB_009662d8;
      }
      *puVar6 = (uint)pbVar8;
      uVar4 = (int)pbVar8 - (int)pbVar7;
      if (0 < (int)uVar4) {
        if ((int)pbVar8 - (int)local_10 == 4) {
          pbVar10[-2] = pbVar10[-2] & 0x1f;
          *pbVar10 = *pbVar7;
          pbVar10 = pbVar10 + 1;
          local_10 = pbVar8;
        }
        else if (uVar4 < 0x20) {
          *pbVar10 = (byte)uVar4;
          pbVar10 = pbVar10 + 1;
          do {
            *pbVar10 = *pbVar7;
            pbVar10 = pbVar10 + 1;
            pbVar7 = pbVar7 + 1;
            uVar4 = uVar4 - 1;
            local_10 = pbVar8;
          } while (uVar4 != 0);
        }
        else if (uVar4 < 0x118) {
          *pbVar10 = 0;
          pbVar10[1] = (byte)uVar4 - 0x20;
          pbVar10 = pbVar10 + 2;
          do {
            *pbVar10 = *pbVar7;
            pbVar10 = pbVar10 + 1;
            pbVar7 = pbVar7 + 1;
            uVar4 = uVar4 - 1;
            local_10 = pbVar8;
          } while (uVar4 != 0);
        }
        else {
          pbVar10 = (byte *)FUN_00965fbd();
        }
      }
      pbVar9 = pbVar8 + 4;
      if (pbVar5[3] == pbVar8[3]) {
        bVar2 = *pbVar9;
        pbVar9 = pbVar8 + 5;
        if (pbVar5[4] != bVar2) goto LAB_009662b6;
        bVar2 = *pbVar9;
        pbVar9 = pbVar8 + 6;
        if (pbVar5[5] != bVar2) goto LAB_009662b6;
        bVar2 = *pbVar9;
        pbVar9 = pbVar8 + 7;
        if (pbVar5[6] != bVar2) goto LAB_009662b6;
        bVar2 = *pbVar9;
        pbVar9 = pbVar8 + 8;
        if (pbVar5[7] != bVar2) goto LAB_009662b6;
        bVar2 = *pbVar9;
        pbVar9 = pbVar8 + 9;
        pbVar7 = pbVar5 + 9;
        if (pbVar5[8] != bVar2) goto LAB_009662b6;
        pbVar5 = pbVar8 + 0x108;
        if (pbVar3 <= pbVar8 + 0x108) {
          pbVar5 = pbVar3;
        }
        for (; (pbVar9 < pbVar5 && (*pbVar7 == *pbVar9)); pbVar7 = pbVar7 + 1) {
          pbVar9 = pbVar9 + 1;
        }
        *pbVar10 = (byte)(local_18 - 1) | 0xe0;
        pbVar10[1] = (byte)(local_18 - 1 >> 5);
        pbVar10 = pbVar10 + 2;
        bVar2 = ((char)pbVar9 - (char)pbVar8) - 9;
      }
      else {
LAB_009662b6:
        pbVar9 = pbVar9 + -1;
        *pbVar10 = (((char)pbVar9 - (char)pbVar8) + -2) * ' ' | (byte)(local_18 - 1) & 0x1f;
        pbVar10 = pbVar10 + 1;
        bVar2 = (byte)(local_18 - 1 >> 5);
      }
      *pbVar10 = bVar2;
      pbVar10 = pbVar10 + 1;
      pbVar7 = pbVar9;
    }
    pbVar8 = pbVar9;
  } while (pbVar9 < pbVar1);
  if ((int)pbVar3 - (int)pbVar7 != -3 && -1 < ((int)pbVar3 - (int)pbVar7) + 3) {
    pbVar10 = (byte *)FUN_00965fbd();
  }
  *param_2 = (int)pbVar10 - (int)param_1;
  return 0;
}


