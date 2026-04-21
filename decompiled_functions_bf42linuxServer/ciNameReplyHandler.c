// Original: ciNameReplyHandler
// Cleaned: ciNameReplyHandler
// Address: 0x08107410


void ciNameReplyHandler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  void *pvVar5;
  int iVar6;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_4c [6];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  
  if (*(int *)(param_2 + 0x24) == 4) {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 8);
    pcVar3 = *(char **)(*(int *)(param_2 + 0x20) + 0xc);
    puVar8 = local_4c;
    for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    local_4c[0] = 1;
    local_4c[3] = 0xf;
    local_34 = 3;
    local_28 = 3;
    local_4c[1] = uVar1;
    local_4c[4] = uVar1;
    local_30 = uVar1;
    piVar2 = (int *)ciFindFilter(param_1,4,local_4c,puVar8);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 1) {
        local_58 = (int *)piVar2[7];
      }
      pcVar3 = strtok(pcVar3," ");
      piVar7 = extraout_EDX;
      while (pcVar3 != (char *)0x0) {
        if (*pcVar3 == '@') {
          local_5c = 2;
LAB_081075d7:
          pcVar3 = pcVar3 + 1;
        }
        else {
          local_5c = 0;
          if (*pcVar3 == '+') {
            local_5c = 1;
            goto LAB_081075d7;
          }
        }
        if (*piVar2 == 1) {
LAB_08107560:
          ciUserEnteredChannel(param_1,pcVar3,uVar1,local_5c,0,0,piVar7,piVar7);
        }
        else {
          if (local_58[1] == *local_58) {
            pvVar5 = realloc((void *)local_58[2],local_58[1] * 4 + 400);
            if (pvVar5 == (void *)0x0) {
              return;
            }
            local_58[2] = (int)pvVar5;
            pvVar5 = realloc((void *)local_58[3],*local_58 * 4 + 400);
            if (pvVar5 == (void *)0x0) {
              return;
            }
            local_58[3] = (int)pvVar5;
            *local_58 = *local_58 + 100;
          }
          sVar4 = strlen(pcVar3);
          pvVar5 = malloc(sVar4 + 1);
          if (pvVar5 == (void *)0x0) {
            return;
          }
          memcpy(pvVar5,pcVar3,sVar4 + 1);
          iVar6 = local_58[1];
          *(void **)(local_58[2] + iVar6 * 4) = pvVar5;
          *(undefined4 *)(local_58[3] + iVar6 * 4) = local_5c;
          local_58[1] = local_58[1] + 1;
          piVar7 = piVar2;
          if ((*piVar2 == 1) || (*piVar2 == 0xf)) goto LAB_08107560;
        }
        pcVar3 = strtok((char *)0x0," ");
        piVar7 = extraout_EDX_00;
      }
    }
  }
  return;
}

