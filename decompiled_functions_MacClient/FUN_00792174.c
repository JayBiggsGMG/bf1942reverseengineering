/*
 * Program: Battlefield 1942
 * Function: FUN_00792174
 * Entry: 00792174
 * Naming: address-based
 */


void FUN_00792174(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  char *pcVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  char *pcVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  ulonglong uVar20;
  
  uVar4 = param_2[1];
  *param_1 = *param_2;
  uVar5 = param_2[2];
  param_1[1] = uVar4;
  uVar4 = param_2[3];
  param_1[2] = uVar5;
  uVar5 = param_2[4];
  param_1[3] = uVar4;
  uVar4 = param_2[5];
  param_1[4] = uVar5;
  uVar5 = param_2[6];
  param_1[5] = uVar4;
  uVar4 = param_2[7];
  param_1[6] = uVar5;
  uVar5 = param_2[8];
  param_1[7] = uVar4;
  uVar4 = param_2[9];
  param_1[8] = uVar5;
  uVar3 = *(undefined2 *)(param_2 + 10);
  param_1[9] = uVar4;
  *(undefined2 *)(param_1 + 10) = uVar3;
  if (*(char *)(param_3 + 5) == '\0') {
    return;
  }
  bVar1 = *(byte *)(param_1 + 1);
  if (*(byte *)(param_1 + 1) < *(byte *)(param_3 + 4)) {
    bVar1 = *(byte *)(param_3 + 4);
  }
  iVar9 = (int)*(short *)((int)param_1 + 2) - (int)*(short *)(param_3 + 2);
  iVar10 = (uint)bVar1 + iVar9;
  if (0x24 < iVar10) {
    iVar10 = 0x24;
  }
  while ((int)(uint)*(byte *)(param_1 + 1) < iVar10) {
    bVar1 = *(byte *)(param_1 + 1);
    *(undefined1 *)((int)param_1 + bVar1 + 5) = 0;
    *(byte *)(param_1 + 1) = bVar1 + 1;
  }
  pcVar15 = (char *)((int)param_1 + 5);
  iVar11 = (uint)*(byte *)(param_3 + 4) + iVar9;
  if (iVar11 < iVar10) {
    iVar10 = iVar11;
  }
  pbVar13 = (byte *)(pcVar15 + iVar10);
  pbVar19 = (byte *)(param_3 + 5);
  pbVar17 = pbVar19 + (int)(pbVar13 + (-iVar9 - (int)pcVar15));
  pbVar18 = pbVar17;
  while (((int)pbVar13 << (int)LZCOUNT((uint)pbVar13 ^ (uint)pcVar15) < 0 && (pbVar19 < pbVar18))) {
    pbVar13 = pbVar13 + -1;
    pbVar18 = pbVar18 + -1;
    pbVar16 = pbVar13;
    if (*pbVar13 < *pbVar18) {
      do {
        pbVar16 = pbVar16 + -1;
      } while (*pbVar16 == 0);
      uVar12 = (int)pbVar13 - (int)pbVar16;
      if (pbVar16 != pbVar13) {
        uVar20 = ((ulonglong)uVar12 << 0x20) >> 0x23;
        if (uVar20 != 0) {
          do {
            *pbVar16 = *pbVar16 - 1;
            pbVar16[1] = pbVar16[1] + 9;
            pbVar16[2] = pbVar16[2] + 9;
            pbVar16[3] = pbVar16[3] + 9;
            pbVar16[4] = pbVar16[4] + 9;
            pbVar16[5] = pbVar16[5] + 9;
            pbVar16[6] = pbVar16[6] + 9;
            pbVar16[7] = pbVar16[7] + 9;
            pbVar6 = pbVar16 + 8;
            pbVar16 = pbVar16 + 8;
            *pbVar16 = *pbVar6 + 10;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
          uVar12 = uVar12 & 7;
          if (uVar12 == 0) goto LAB_00792378;
        }
        do {
          *pbVar16 = *pbVar16 - 1;
          pbVar6 = pbVar16 + 1;
          pbVar16 = pbVar16 + 1;
          *pbVar16 = *pbVar6 + 10;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
LAB_00792378:
    *pbVar13 = *pbVar13 - *pbVar18;
  }
  pcVar14 = pcVar15;
  if ((int)pbVar17 - (int)pbVar19 < (int)(uint)*(byte *)(param_3 + 4)) {
    bVar8 = false;
    if (*pbVar17 < 5) {
      bVar8 = true;
    }
    else if (*pbVar17 == 5) {
      pbVar13 = (byte *)(param_3 + (uint)*(byte *)(param_3 + 4) + 5);
      pbVar18 = pbVar17 + 1;
      iVar10 = (int)pbVar13 - (int)pbVar18;
      if (pbVar18 < pbVar13) {
        do {
          if (*pbVar18 != 0) goto LAB_00792550;
          pbVar18 = pbVar18 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      pbVar13 = (byte *)(pcVar15 + iVar9 + ((int)pbVar17 - (int)pbVar19) + -1);
      if ((*pbVar13 & 1) != 0) {
        bVar8 = true;
      }
    }
    if (bVar8) {
      pbVar18 = pbVar13;
      if (*pbVar13 == 0) {
        do {
          pbVar18 = pbVar18 + -1;
        } while (*pbVar18 == 0);
        uVar12 = (int)pbVar13 - (int)pbVar18;
        if (pbVar18 != pbVar13) {
          uVar20 = ((ulonglong)uVar12 << 0x20) >> 0x23;
          if (uVar20 != 0) {
            do {
              *pbVar18 = *pbVar18 - 1;
              pbVar18[1] = pbVar18[1] + 9;
              pbVar18[2] = pbVar18[2] + 9;
              pbVar18[3] = pbVar18[3] + 9;
              pbVar18[4] = pbVar18[4] + 9;
              pbVar18[5] = pbVar18[5] + 9;
              pbVar18[6] = pbVar18[6] + 9;
              pbVar18[7] = pbVar18[7] + 9;
              pbVar17 = pbVar18 + 8;
              pbVar18 = pbVar18 + 8;
              *pbVar18 = *pbVar17 + 10;
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
            uVar12 = uVar12 & 7;
            if (uVar12 == 0) goto LAB_00792538;
          }
          do {
            *pbVar18 = *pbVar18 - 1;
            pbVar17 = pbVar18 + 1;
            pbVar18 = pbVar18 + 1;
            *pbVar18 = *pbVar17 + 10;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
LAB_00792538:
      *pbVar13 = *pbVar13 - 1;
    }
  }
LAB_00792550:
  for (; *pcVar14 == '\0'; pcVar14 = pcVar14 + 1) {
  }
  if (pcVar14 <= pcVar15) goto LAB_00792610;
  iVar10 = (int)pcVar14 - (int)pcVar15;
  *(ushort *)((int)param_1 + 2) = *(short *)((int)param_1 + 2) - ((ushort)iVar10 & 0xff);
  uVar12 = (int)(pcVar15 + *(byte *)(param_1 + 1)) - (int)pcVar14;
  if (pcVar14 < pcVar15 + *(byte *)(param_1 + 1)) {
    uVar20 = ((ulonglong)uVar12 << 0x20) >> 0x23;
    if (uVar20 != 0) {
      do {
        *pcVar15 = *pcVar14;
        pcVar15[1] = pcVar14[1];
        pcVar15[2] = pcVar14[2];
        pcVar15[3] = pcVar14[3];
        pcVar15[4] = pcVar14[4];
        pcVar15[5] = pcVar14[5];
        pcVar15[6] = pcVar14[6];
        pcVar7 = pcVar14 + 7;
        pcVar14 = pcVar14 + 8;
        pcVar15[7] = *pcVar7;
        pcVar15 = pcVar15 + 8;
        uVar20 = uVar20 - 1;
      } while (uVar20 != 0);
      uVar12 = uVar12 & 7;
      if (uVar12 == 0) goto LAB_00792604;
    }
    do {
      cVar2 = *pcVar14;
      pcVar14 = pcVar14 + 1;
      *pcVar15 = cVar2;
      pcVar15 = pcVar15 + 1;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
LAB_00792604:
  *(char *)(param_1 + 1) = *(char *)(param_1 + 1) - (char)iVar10;
LAB_00792610:
  pcVar14 = (char *)((int)param_1 + 5);
  pcVar15 = pcVar14 + *(byte *)(param_1 + 1);
  iVar10 = (int)pcVar15 - (int)pcVar14;
  if (pcVar14 < pcVar15) {
    do {
      pcVar15 = pcVar15 + -1;
      if (*pcVar15 != '\0') break;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  *(char *)(param_1 + 1) = ((char)pcVar15 - (char)pcVar14) + '\x01';
  return;
}


