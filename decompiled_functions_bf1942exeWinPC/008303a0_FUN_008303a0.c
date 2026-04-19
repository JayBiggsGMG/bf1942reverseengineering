// Function: FUN_008303a0
// Address: 008303a0


void FUN_008303a0(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar2 = param_1;
  pcVar6 = param_2;
  if (0x1ff < param_3) {
    param_1 = (char *)0x6;
    while (0x7fff < param_3) {
      *pcVar2 = '\0';
      param_3 = param_3 - 0x8000;
      pcVar2[1] = -1;
      pcVar1 = pcVar2 + 2;
      pcVar2 = pcVar2 + 0x8002;
      pcVar5 = pcVar6 + 0x8000;
      pcVar7 = pcVar6;
      for (iVar3 = 0x2000; pcVar6 = pcVar5, iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pcVar1 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar1 = pcVar1 + 4;
      }
    }
    param_2 = (char *)0x4000;
    do {
      if (param_2 <= param_3) {
        param_3 = param_3 - (int)param_2;
        *pcVar2 = '\0';
        pcVar2[1] = (char)param_1 + -8;
        pcVar7 = pcVar6;
        pcVar1 = pcVar2 + 2;
        for (uVar4 = (uint)param_2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar1 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar1 = pcVar1 + 4;
        }
        for (uVar4 = (uint)param_2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar1 = pcVar1 + 1;
        }
        pcVar2 = pcVar2 + 2 + (int)param_2;
        pcVar6 = pcVar6 + (int)param_2;
      }
      param_2 = (char *)((uint)param_2 >> 1);
      param_1 = (char *)((int)param_1 + -1);
    } while (param_1 != (char *)0x0);
  }
  while (0x117 < param_3) {
    *pcVar2 = '\0';
    param_3 = param_3 - 0x118;
    pcVar2[1] = -8;
    pcVar1 = pcVar2 + 2;
    pcVar2 = pcVar2 + 0x11a;
    pcVar5 = pcVar6 + 0x118;
    pcVar7 = pcVar6;
    for (iVar3 = 0x46; pcVar6 = pcVar5, iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar1 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar1 = pcVar1 + 4;
    }
  }
  if (0x1f < param_3) {
    *pcVar2 = '\0';
    pcVar2[1] = (char)param_3 + -0x20;
    pcVar2 = pcVar2 + 2;
    do {
      *pcVar2 = *pcVar6;
      pcVar2 = pcVar2 + 1;
      pcVar6 = pcVar6 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
    return;
  }
  if (param_3 != 0) {
    *pcVar2 = (char)param_3;
    do {
      pcVar2 = pcVar2 + 1;
      *pcVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}


