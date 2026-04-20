/*
 * Program: Battlefield 1942
 * Function: FUN_00364278
 * Entry: 00364278
 * Naming: address-based
 */


void FUN_00364278(int param_1,undefined4 *param_2)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  
  iVar7 = -1;
  iVar9 = 0;
  psVar1 = (short *)*param_2;
  iVar5 = ((int *)param_2[2])[3];
  iVar2 = *(int *)param_2[2];
  pcVar4 = section_00001438.segname + param_1;
  pcVar4[0] = '\0';
  pcVar4[1] = '\0';
  pcVar4[2] = '\0';
  pcVar4[3] = '\0';
  pcVar4 = section_00001438.segname + param_1 + 4;
  pcVar4[0] = '\0';
  pcVar4[1] = '\0';
  pcVar4[2] = '\x02';
  pcVar4[3] = '=';
  iVar11 = iVar5;
  psVar8 = psVar1;
  if (0 < iVar5) {
    do {
      if (*psVar8 == 0) {
        psVar8[1] = 0;
      }
      else {
        iVar7 = *(int *)(section_00001438.segname + param_1) + 1;
        *(int *)(section_00001438.segname + param_1) = iVar7;
        *(int *)(param_1 + iVar7 * 4 + 0xb54) = iVar9;
        section_00001438.segname[param_1 + iVar9 + 8] = '\0';
        iVar7 = iVar9;
      }
      psVar8 = psVar8 + 2;
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  while (*(int *)(section_00001438.segname + param_1) < 2) {
    if (iVar7 < 2) {
      iVar11 = iVar7 + 1;
      iVar7 = iVar11;
    }
    else {
      iVar11 = 0;
    }
    iVar9 = *(int *)(section_00001438.segname + param_1) + 1;
    *(int *)(section_00001438.segname + param_1) = iVar9;
    *(int *)(param_1 + iVar9 * 4 + 0xb54) = iVar11;
    psVar1[iVar11 * 2] = 1;
    section_00001438.segname[param_1 + iVar11 + 8] = '\0';
    *(int *)(segment_command_0000169c.segname + param_1 + -4) =
         *(int *)(segment_command_0000169c.segname + param_1 + -4) + -1;
    if (iVar2 != 0) {
      *(uint *)(segment_command_0000169c.segname + param_1) =
           *(int *)(segment_command_0000169c.segname + param_1) -
           (uint)*(ushort *)(iVar2 + iVar11 * 4 + 2);
    }
  }
  param_2[1] = iVar7;
  for (lVar10 = (longlong)(*(int *)(section_00001438.segname + param_1) / 2); 0 < (int)lVar10;
      lVar10 = lVar10 + -1) {
    FUN_00363e50(param_1,psVar1,lVar10);
  }
  psVar8 = psVar1 + iVar5 * 2;
  do {
    iVar2 = *(int *)(section_00001438.segname + param_1);
    iVar11 = *(int *)(param_1 + 0xb58);
    *(undefined4 *)(param_1 + 0xb58) = *(undefined4 *)(param_1 + iVar2 * 4 + 0xb54);
    *(int *)(section_00001438.segname + param_1) = iVar2 + -1;
    FUN_00363e50(param_1,psVar1,1);
    iVar2 = *(int *)(param_1 + 0xb58);
    iVar9 = *(int *)(section_00001438.segname + param_1 + 4) + -1;
    *(int *)(section_00001438.segname + param_1 + 4) = iVar9;
    *(int *)(param_1 + iVar9 * 4 + 0xb54) = iVar11;
    iVar9 = *(int *)(section_00001438.segname + param_1 + 4) + -1;
    *(int *)(section_00001438.segname + param_1 + 4) = iVar9;
    *(int *)(param_1 + iVar9 * 4 + 0xb54) = iVar2;
    *psVar8 = psVar1[iVar11 * 2] + psVar1[iVar2 * 2];
    bVar6 = section_00001438.segname[param_1 + iVar2 + 8];
    if ((byte)section_00001438.segname[param_1 + iVar2 + 8] <=
        (byte)section_00001438.segname[param_1 + iVar11 + 8]) {
      bVar6 = section_00001438.segname[param_1 + iVar11 + 8];
    }
    section_00001438.segname[param_1 + iVar5 + 8] = bVar6 + 1;
    (psVar1 + iVar2 * 2)[1] = (short)iVar5;
    psVar8 = psVar8 + 2;
    (psVar1 + iVar11 * 2)[1] = (short)iVar5;
    *(int *)(param_1 + 0xb58) = iVar5;
    iVar5 = iVar5 + 1;
    FUN_00363e50(param_1,psVar1,1);
  } while (1 < *(int *)(section_00001438.segname + param_1));
  uVar3 = *(undefined4 *)(param_1 + 0xb58);
  iVar5 = *(int *)(section_00001438.segname + param_1 + 4) + -1;
  *(int *)(section_00001438.segname + param_1 + 4) = iVar5;
  *(undefined4 *)(param_1 + iVar5 * 4 + 0xb54) = uVar3;
  FUN_00363f3c(param_1,param_2);
  FUN_00364180(psVar1,iVar7,param_1 + 0xb34);
  return;
}


