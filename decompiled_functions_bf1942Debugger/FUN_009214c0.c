/*
 * Program: BF1942_r.exe
 * Function: FUN_009214c0
 * Entry: 009214c0
 * Naming: address-based
 */


void FUN_009214c0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  char local_3 [3];
  
  pcVar4 = DAT_00d3d278 + 1;
  if (pcVar4 <= DAT_00d3daa4) {
    if (param_1 != 0) {
      param_1 = param_1 - (int)pcVar4;
      iVar2 = 0xfd;
      do {
        if (pcVar4[param_1] == '\0') break;
        *pcVar4 = pcVar4[param_1];
        pcVar4 = pcVar4 + 1;
        bVar8 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar8);
    }
    *DAT_00d3d278 = (char)pcVar4 - (char)DAT_00d3d278;
    pcVar5 = pcVar4 + 1;
    if (param_2 != 0) {
      param_2 = param_2 - (int)pcVar5;
      iVar2 = 0xfd;
      do {
        if (pcVar5[param_2] == '\0') break;
        *pcVar5 = pcVar5[param_2];
        pcVar5 = pcVar5 + 1;
        bVar8 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar8);
    }
    *pcVar4 = (char)pcVar5 - (char)pcVar4;
    pcVar4 = pcVar5 + 1;
    if (param_3 != 0) {
      param_3 = param_3 - (int)pcVar4;
      iVar2 = 0xfd;
      do {
        if (pcVar4[param_3] == '\0') break;
        *pcVar4 = pcVar4[param_3];
        pcVar4 = pcVar4 + 1;
        bVar8 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar8);
    }
    *pcVar5 = (char)pcVar4 - (char)pcVar5;
    pcVar5 = pcVar4 + 1;
    if (param_4 != 0) {
      param_4 = param_4 - (int)pcVar5;
      iVar2 = 0xfd;
      do {
        if (pcVar5[param_4] == '\0') break;
        *pcVar5 = pcVar5[param_4];
        pcVar5 = pcVar5 + 1;
        bVar8 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar8);
    }
    pcVar6 = pcVar5 + 1;
    *pcVar4 = (char)pcVar5 - (char)pcVar4;
    bVar8 = param_5 < 0;
    pcVar4 = (char *)register0x00000010;
    if (bVar8) {
      param_5 = -param_5;
    }
    for (; 9 < param_5; param_5 = param_5 / 10) {
      pcVar4[-1] = (char)(param_5 % 10) + '0';
      pcVar4 = pcVar4 + -1;
    }
    pcVar7 = pcVar4 + -1;
    *pcVar7 = (char)param_5 + '0';
    if (bVar8) {
      pcVar7 = pcVar4 + -2;
      *pcVar7 = '-';
    }
    if (pcVar7 != &stack0x00000000) {
      uVar1 = (int)&stack0x00000000 - (int)pcVar7;
      pcVar4 = pcVar6;
      for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar4 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar4 = pcVar4 + 1;
      }
      pcVar6 = pcVar6 + uVar1;
    }
    *pcVar5 = (char)pcVar6 - (char)pcVar5;
    pcVar4 = pcVar6 + 1;
    bVar8 = param_6 < 0;
    pcVar5 = (char *)register0x00000010;
    if (bVar8) {
      param_6 = -param_6;
    }
    for (; 9 < param_6; param_6 = param_6 / 10) {
      pcVar5[-1] = (char)(param_6 % 10) + '0';
      pcVar5 = pcVar5 + -1;
    }
    pcVar7 = pcVar5 + -1;
    *pcVar7 = (char)param_6 + '0';
    if (bVar8) {
      pcVar7 = pcVar5 + -2;
      *pcVar7 = '-';
    }
    if (pcVar7 != &stack0x00000000) {
      uVar1 = (int)&stack0x00000000 - (int)pcVar7;
      pcVar5 = pcVar4;
      for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar5 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar5 = pcVar5 + 1;
      }
      pcVar4 = pcVar4 + uVar1;
    }
    DAT_00d3d278 = pcVar4 + 1;
    *pcVar6 = (char)pcVar4 - (char)pcVar6;
    bVar8 = param_7 < 0;
    pcVar5 = (char *)register0x00000010;
    if (bVar8) {
      param_7 = -param_7;
    }
    for (; 9 < param_7; param_7 = param_7 / 10) {
      pcVar5[-1] = (char)(param_7 % 10) + '0';
      pcVar5 = pcVar5 + -1;
    }
    pcVar6 = pcVar5 + -1;
    *pcVar6 = (char)param_7 + '0';
    if (bVar8) {
      pcVar6 = pcVar5 + -2;
      *pcVar6 = '-';
    }
    if (pcVar6 != &stack0x00000000) {
      uVar1 = (int)&stack0x00000000 - (int)pcVar6;
      pcVar5 = DAT_00d3d278;
      for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar5 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
      }
      DAT_00d3d278 = DAT_00d3d278 + uVar1;
    }
    *pcVar4 = (char)DAT_00d3d278 - (char)pcVar4;
  }
  return;
}


