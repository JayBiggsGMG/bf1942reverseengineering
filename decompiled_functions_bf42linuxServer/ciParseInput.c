// Original: ciParseInput
// Cleaned: ciParseInput
// Address: 0x0810BEA0


undefined4 ciParseInput(int param_1)

{
  void *__ptr;
  char cVar1;
  void *__ptr_00;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  char *local_14;
  
  pcVar4 = *(char **)(param_1 + 0x108);
  cVar1 = *pcVar4;
  if (cVar1 != '\0') {
    while ((cVar1 == '\r' || (cVar1 == '\n'))) {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    if (cVar1 != '\0') {
      pcVar5 = pcVar4;
      local_14 = pcVar4;
      if (cVar1 == '\n') {
        cVar1 = *pcVar4;
      }
      else if ((cVar1 == '\r') || (cVar1 == '\0')) {
        cVar1 = *pcVar4;
      }
      else {
        cVar1 = *pcVar4;
        while( true ) {
          if (cVar1 != ' ') {
            local_14 = pcVar5;
          }
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
          if ((cVar1 == '\n') || (cVar1 == '\r')) break;
          if (cVar1 == '\0') {
            return 0;
          }
        }
      }
      if (cVar1 != '\0') {
        local_14 = local_14 + 1;
        cVar1 = *local_14;
        *local_14 = '\0';
        if (*(void **)(param_1 + 0x120) != (void *)0x0) {
          free(*(void **)(param_1 + 0x120));
          *(undefined4 *)(param_1 + 0x120) = 0;
        }
        if (*(void **)(param_1 + 0x124) != (void *)0x0) {
          free(*(void **)(param_1 + 0x124));
          *(undefined4 *)(param_1 + 0x124) = 0;
        }
        if (*(void **)(param_1 + 0x128) != (void *)0x0) {
          free(*(void **)(param_1 + 0x128));
          *(undefined4 *)(param_1 + 0x128) = 0;
        }
        if (*(void **)(param_1 + 300) != (void *)0x0) {
          free(*(void **)(param_1 + 300));
          *(undefined4 *)(param_1 + 300) = 0;
        }
        if (*(void **)(param_1 + 0x130) != (void *)0x0) {
          free(*(void **)(param_1 + 0x130));
          *(undefined4 *)(param_1 + 0x130) = 0;
        }
        if (*(void **)(param_1 + 0x134) != (void *)0x0) {
          free(*(void **)(param_1 + 0x134));
          *(undefined4 *)(param_1 + 0x134) = 0;
        }
        if (*(void **)(param_1 + 0x138) != (void *)0x0) {
          free(*(void **)(param_1 + 0x138));
          *(undefined4 *)(param_1 + 0x138) = 0;
        }
        if (*(void **)(param_1 + 0x13c) != (void *)0x0) {
          free(*(void **)(param_1 + 0x13c));
          *(undefined4 *)(param_1 + 0x13c) = 0;
        }
        iVar6 = 0;
        iVar2 = *(int *)(param_1 + 0x144);
        if (iVar2 < 1) {
          __ptr_00 = *(void **)(param_1 + 0x140);
        }
        else {
          __ptr_00 = *(void **)(param_1 + 0x140);
          do {
            __ptr = *(void **)((int)__ptr_00 + iVar6 * 4);
            if (__ptr != (void *)0x0) {
              free(__ptr);
              __ptr_00 = *(void **)(param_1 + 0x140);
              iVar2 = *(int *)(param_1 + 0x144);
              *(undefined4 *)((int)__ptr_00 + iVar6 * 4) = 0;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar2);
        }
        if (__ptr_00 != (void *)0x0) {
          free(__ptr_00);
          *(undefined4 *)(param_1 + 0x140) = 0;
        }
        *(undefined4 *)(param_1 + 0x144) = 0;
        puVar3 = (undefined4 *)(param_1 + 0x120);
        puVar7 = puVar3;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        iVar2 = ciParseMessage(pcVar4,puVar3,puVar7,puVar7);
        if (iVar2 != 0) {
          *local_14 = cVar1;
          ciBufferClipFront(param_1 + 0x108,(int)pcVar5 - *(int *)(param_1 + 0x108),pcVar4,pcVar4);
          return 1;
        }
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return 0;
}

