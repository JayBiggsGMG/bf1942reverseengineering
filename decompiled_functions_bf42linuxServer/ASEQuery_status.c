// Original: ASEQuery_status
// Cleaned: ASEQuery::status
// Address: 0x086635E4


void ASEQuery_status(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,int param_6
                    ,int param_7)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  char local_18;
  char local_6 [2];
  
  pcVar4 = X2145 + 1;
  if (pcVar4 <= X5121) {
    if (param_1 != (char *)0x0) {
      iVar2 = 0xfd;
      cVar1 = *param_1;
      while (cVar1 != '\0') {
        *pcVar4 = *param_1;
        param_1 = param_1 + 1;
        pcVar4 = pcVar4 + 1;
        bVar7 = iVar2 == 0;
        iVar2 = iVar2 + -1;
        if (bVar7) break;
        cVar1 = *param_1;
      }
    }
    local_18 = (char)X2145;
    *X2145 = (char)pcVar4 - local_18;
    pcVar5 = pcVar4 + 1;
    if (param_2 != (char *)0x0) {
      iVar2 = 0xfd;
      cVar1 = *param_2;
      while (cVar1 != '\0') {
        *pcVar5 = *param_2;
        param_2 = param_2 + 1;
        pcVar5 = pcVar5 + 1;
        bVar7 = iVar2 == 0;
        iVar2 = iVar2 + -1;
        if (bVar7) break;
        cVar1 = *param_2;
      }
    }
    *pcVar4 = (char)pcVar5 - (char)pcVar4;
    pcVar4 = pcVar5 + 1;
    if (param_3 != (char *)0x0) {
      iVar2 = 0xfd;
      cVar1 = *param_3;
      while (cVar1 != '\0') {
        *pcVar4 = *param_3;
        param_3 = param_3 + 1;
        pcVar4 = pcVar4 + 1;
        bVar7 = iVar2 == 0;
        iVar2 = iVar2 + -1;
        if (bVar7) break;
        cVar1 = *param_3;
      }
    }
    *pcVar5 = (char)pcVar4 - (char)pcVar5;
    pcVar5 = pcVar4 + 1;
    if (param_4 != (char *)0x0) {
      iVar2 = 0xfd;
      cVar1 = *param_4;
      while (cVar1 != '\0') {
        *pcVar5 = *param_4;
        param_4 = param_4 + 1;
        pcVar5 = pcVar5 + 1;
        bVar7 = iVar2 == 0;
        iVar2 = iVar2 + -1;
        if (bVar7) break;
        cVar1 = *param_4;
      }
    }
    *pcVar4 = (char)pcVar5 - (char)pcVar4;
    pcVar6 = pcVar5 + 1;
    bVar7 = false;
    pcVar4 = &stack0xfffffffc;
    if (param_5 < 0) {
      param_5 = -param_5;
      bVar7 = true;
      pcVar4 = &stack0xfffffffc;
    }
    while (cVar1 = (char)param_5, 9 < param_5) {
      pcVar4 = pcVar4 + -1;
      param_5 = param_5 / 10;
      *pcVar4 = cVar1 + (char)param_5 * -10 + '0';
    }
    pcVar3 = pcVar4 + -1;
    *pcVar3 = cVar1 + '0';
    if (bVar7) {
      pcVar3 = pcVar4 + -2;
      *pcVar3 = '-';
    }
    for (; pcVar3 != &stack0xfffffffc; pcVar3 = pcVar3 + 1) {
      *pcVar6 = *pcVar3;
      pcVar6 = pcVar6 + 1;
    }
    *pcVar5 = (char)pcVar6 - (char)pcVar5;
    pcVar5 = pcVar6 + 1;
    bVar7 = false;
    pcVar4 = &stack0xfffffffc;
    if (param_6 < 0) {
      param_6 = -param_6;
      bVar7 = true;
      pcVar4 = &stack0xfffffffc;
    }
    while (cVar1 = (char)param_6, 9 < param_6) {
      pcVar4 = pcVar4 + -1;
      param_6 = param_6 / 10;
      *pcVar4 = cVar1 + (char)param_6 * -10 + '0';
    }
    pcVar3 = pcVar4 + -1;
    *pcVar3 = cVar1 + '0';
    if (bVar7) {
      pcVar3 = pcVar4 + -2;
      *pcVar3 = '-';
    }
    for (; pcVar3 != &stack0xfffffffc; pcVar3 = pcVar3 + 1) {
      *pcVar5 = *pcVar3;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar6 = (char)pcVar5 - (char)pcVar6;
    X2145 = pcVar5 + 1;
    bVar7 = false;
    pcVar4 = &stack0xfffffffc;
    if (param_7 < 0) {
      param_7 = -param_7;
      bVar7 = true;
      pcVar4 = &stack0xfffffffc;
    }
    while (cVar1 = (char)param_7, 9 < param_7) {
      pcVar4 = pcVar4 + -1;
      param_7 = param_7 / 10;
      *pcVar4 = cVar1 + (char)param_7 * -10 + '0';
    }
    pcVar6 = pcVar4 + -1;
    *pcVar6 = cVar1 + '0';
    if (bVar7) {
      pcVar6 = pcVar4 + -2;
      *pcVar6 = '-';
    }
    for (; pcVar6 != &stack0xfffffffc; pcVar6 = pcVar6 + 1) {
      *X2145 = *pcVar6;
      X2145 = X2145 + 1;
    }
    *pcVar5 = (char)X2145 - (char)pcVar5;
  }
  return;
}

