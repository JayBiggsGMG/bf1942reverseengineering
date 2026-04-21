// Original: ciEndOfNamesHandler
// Cleaned: ciEndOfNamesHandler
// Address: 0x081075F0


void ciEndOfNamesHandler(undefined4 param_1,int param_2)

{
  int *piVar1;
  char **ppcVar2;
  int iVar3;
  char *pcVar4;
  char *local_8c;
  char *local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  char *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  char *local_5c;
  undefined4 local_58;
  char *local_54;
  char *local_4c [6];
  undefined4 local_34;
  char *local_30;
  undefined4 local_28;
  
  if (*(int *)(param_2 + 0x24) == 3) {
    pcVar4 = *(char **)(*(int *)(param_2 + 0x20) + 4);
    if (*pcVar4 == '*') {
      pcVar4 = (char *)((uint)pcVar4 & (pcVar4[1] == '\0') - 1);
    }
    ppcVar2 = local_4c;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppcVar2 = (char *)0x0;
      ppcVar2 = ppcVar2 + 1;
    }
    local_4c[0] = (char *)0x1;
    local_4c[3] = (char *)0xf;
    local_34 = 3;
    local_28 = 3;
    local_4c[1] = pcVar4;
    local_4c[4] = pcVar4;
    local_30 = pcVar4;
    piVar1 = (int *)ciFindFilter(param_1,4,local_4c,0);
    if (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      if (iVar3 == 1) {
        iVar3 = piVar1[4];
        local_5c = (char *)0x1;
        local_58 = 0;
        local_54 = pcVar4;
        if (iVar3 == 0) {
          iVar3 = ciJoinCallbackCalled(param_1,pcVar4,0,0);
        }
        ppcVar2 = &local_5c;
      }
      else if (iVar3 == 0xf) {
        iVar3 = piVar1[7];
        local_68 = *(undefined4 *)(iVar3 + 4);
        local_64 = *(undefined4 *)(iVar3 + 8);
        iVar3 = *(int *)(iVar3 + 0xc);
        ppcVar2 = &local_6c;
        local_6c = pcVar4;
        local_60 = iVar3;
      }
      else {
        if (iVar3 != 3) {
          return;
        }
        iVar3 = piVar1[7];
        local_8c = (char *)0x1;
        local_84 = *(undefined4 *)(iVar3 + 4);
        local_80 = *(undefined4 *)(iVar3 + 8);
        iVar3 = *(int *)(iVar3 + 0xc);
        ppcVar2 = &local_8c;
        local_88 = pcVar4;
        local_7c = iVar3;
      }
      ciFinishFilter(param_1,piVar1,ppcVar2,iVar3);
    }
  }
  return;
}

