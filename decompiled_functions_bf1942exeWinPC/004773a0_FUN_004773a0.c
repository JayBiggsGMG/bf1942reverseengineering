// Function: FUN_004773a0
// Address: 004773a0


void __fastcall FUN_004773a0(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = param_4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (int)(pcVar3 + (-(int)(param_4 + 1) - (int)(param_3 + 1)));
  while( true ) {
    pcVar3 = param_4;
    if (pcVar2 < (char *)0x546) {
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar7 = (int)pcVar3 - (int)param_4;
      param_3 = param_3 + -1;
      do {
        pcVar2 = param_3 + 1;
        param_3 = param_3 + 1;
      } while (*pcVar2 != '\0');
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)param_4;
        param_4 = param_4 + 4;
        param_3 = param_3 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *param_3 = *param_4;
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
      }
      return;
    }
    uVar7 = 0;
    pcVar2 = param_4;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((uint)((int)pcVar2 - (int)(param_4 + 1)) < 0x547) break;
    iVar4 = 0;
    pcVar2 = param_4;
    do {
      if (*pcVar2 == '\\') {
        uVar6 = uVar7 & 0x80000001;
        bVar8 = uVar6 == 0;
        if ((int)uVar6 < 0) {
          bVar8 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar8) {
          pcVar3 = pcVar2;
        }
        uVar7 = uVar7 + 1;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x546);
    if (pcVar3 == param_4) {
      return;
    }
    *pcVar3 = '\0';
    FUN_004773a0(param_3,param_4);
    *pcVar3 = '\\';
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar5 = pcVar3;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + (int)(pcVar5 + (-(int)(pcVar3 + 1) - (int)(param_3 + 1)));
    param_4 = pcVar3;
  }
  FUN_004772f0(param_1,param_2);
  iVar4 = (int)param_3 - (int)param_4;
  do {
    cVar1 = *param_4;
    param_4[iVar4] = cVar1;
    param_4 = param_4 + 1;
  } while (cVar1 != '\0');
  return;
}


