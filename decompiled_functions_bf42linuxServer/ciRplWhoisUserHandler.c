// Original: ciRplWhoisUserHandler
// Cleaned: ciRplWhoisUserHandler
// Address: 0x08108B00


void ciRplWhoisUserHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  char *__s;
  char *__s_00;
  int *piVar2;
  size_t sVar3;
  char *__dest;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_3c [11];
  
  if (*(int *)(param_2 + 0x24) == 6) {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 4);
    puVar6 = local_3c;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    local_3c[0] = 4;
    local_3c[3] = 7;
    local_3c[1] = uVar1;
    local_3c[4] = uVar1;
    piVar2 = (int *)ciFindFilter(param_1,2,local_3c,puVar6);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 4) {
        iVar5 = *(int *)(param_2 + 0x20);
        puVar6 = (undefined4 *)piVar2[7];
        pcVar4 = *(char **)(iVar5 + 8);
        __s = *(char **)(iVar5 + 0x14);
        __s_00 = *(char **)(iVar5 + 0xc);
        sVar3 = strlen(pcVar4);
        __dest = malloc(sVar3 + 1);
        *puVar6 = __dest;
        if (__dest != (char *)0x0) {
          strcpy(__dest,pcVar4);
          sVar3 = strlen(__s);
          pcVar4 = malloc(sVar3 + 1);
          puVar6[1] = pcVar4;
          if (pcVar4 != (char *)0x0) {
            strcpy(pcVar4,__s);
            sVar3 = strlen(__s_00);
            pcVar4 = malloc(sVar3 + 1);
            puVar6[2] = pcVar4;
            if (pcVar4 != (char *)0x0) {
              strcpy(pcVar4,__s_00);
            }
          }
        }
      }
      else if (*piVar2 == 7) {
        ciSocketSendf(param_1 + 0x1c,"MODE %s +b *!*@%s",*(undefined4 *)piVar2[7],
                      *(undefined4 *)(*(int *)(param_2 + 0x20) + 0xc));
        ciFinishFilter(param_1,piVar2,0);
      }
    }
  }
  return;
}

