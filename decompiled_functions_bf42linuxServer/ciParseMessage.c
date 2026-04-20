// Original: ciParseMessage
// Cleaned: ciParseMessage
// Address: 0x0810BAB0


undefined4 ciParseMessage(char *param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  size_t __n;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *local_20;
  char *local_1c;
  size_t local_18;
  size_t local_14;
  
  local_20 = (char *)0x0;
  local_14 = 0;
  local_18 = 0;
  local_1c = (char *)0x0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_0810bae4:
    uVar6 = 0;
  }
  else {
    __n = strlen(param_1);
    pvVar3 = malloc(__n + 1);
    *param_2 = (int)pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 0;
    }
    memcpy(pvVar3,param_1,__n);
    *(undefined1 *)(__n + *param_2) = 0;
    pcVar7 = param_1;
    if ((*param_1 == '\n') || (*param_1 == '\r')) {
      do {
        do {
          pcVar7 = pcVar7 + 1;
          cVar2 = *pcVar7;
        } while (cVar2 == '\n');
      } while (cVar2 == '\r');
    }
    else {
      cVar2 = *param_1;
    }
    if (cVar2 == ':') {
      pcVar7 = pcVar7 + 1;
      param_2[1] = (int)pcVar7;
      cVar2 = *pcVar7;
      if (cVar2 != '\0') {
        if (cVar2 == ' ') goto LAB_0810be50;
        if (cVar2 != '\0') {
          do {
            pcVar7 = pcVar7 + 1;
            local_14 = local_14 + 1;
            if (*pcVar7 == ' ') goto LAB_0810be50;
          } while (*pcVar7 != '\0');
          cVar2 = '\0';
        }
      }
    }
    while (cVar2 == ' ') {
LAB_0810be50:
      pcVar7 = pcVar7 + 1;
      cVar2 = *pcVar7;
    }
    if (cVar2 == '\0') {
LAB_0810bb76:
      cVar2 = '\0';
    }
    else {
      param_2[5] = (int)pcVar7;
      cVar2 = *pcVar7;
      while (cVar2 != ' ') {
        if (cVar2 == '\0') goto LAB_0810bb76;
        pcVar7 = pcVar7 + 1;
        local_18 = local_18 + 1;
        cVar2 = *pcVar7;
      }
      do {
        pcVar7 = pcVar7 + 1;
        cVar2 = *pcVar7;
      } while (cVar2 == ' ');
    }
    if (cVar2 == ':') goto joined_r0x0810bbaf;
    if (cVar2 == '\0') goto joined_r0x0810bbaf;
    param_2[6] = (int)pcVar7;
    cVar1 = *pcVar7;
    while (cVar1 != ' ') {
      cVar2 = '\0';
      if (cVar1 == '\0') goto joined_r0x0810bbaf;
      pcVar7 = pcVar7 + 1;
      local_1c = local_1c + 1;
      cVar1 = *pcVar7;
    }
    do {
      pcVar7 = pcVar7 + 1;
      cVar2 = *pcVar7;
joined_r0x0810bbaf:
    } while (cVar2 == ' ');
    if (cVar2 != '\0') {
      param_2[7] = (int)pcVar7;
      cVar2 = *pcVar7;
      while (cVar2 != '\0') {
        pcVar7 = pcVar7 + 1;
        local_20 = local_20 + 1;
        param_1 = local_20;
        cVar2 = *pcVar7;
      }
    }
    if (local_14 == 0) {
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
    }
    else {
      pvVar3 = (void *)param_2[1];
      pvVar4 = malloc(local_14 + 1);
      param_2[1] = (int)pvVar4;
      iVar5 = 0;
      if (pvVar4 != (void *)0x0) {
        memcpy(pvVar4,pvVar3,local_14);
        iVar5 = param_2[1];
        *(undefined1 *)(local_14 + iVar5) = 0;
      }
      iVar5 = ciParseUser(param_2[1],param_2,iVar5,iVar5);
      if (iVar5 == 0) {
        if ((void *)*param_2 != (void *)0x0) {
          free((void *)*param_2);
          *param_2 = 0;
        }
        if ((void *)param_2[1] != (void *)0x0) {
          free((void *)param_2[1]);
          param_2[1] = 0;
        }
        goto LAB_0810bae4;
      }
    }
    if (local_1c == (char *)0x0) {
      if (local_20 != (char *)0x0) {
        iVar5 = param_2[7];
        goto LAB_0810bd03;
      }
      param_2[8] = 0;
      param_2[9] = 0;
    }
    else {
      iVar5 = param_2[6];
      param_1 = local_1c;
LAB_0810bd03:
      iVar5 = ciParseParam(iVar5,param_2,param_1,param_1);
      if (iVar5 == 0) {
        if ((void *)*param_2 != (void *)0x0) {
          free((void *)*param_2);
          *param_2 = 0;
        }
        if ((void *)param_2[1] != (void *)0x0) {
          free((void *)param_2[1]);
          param_2[1] = 0;
        }
        if ((void *)param_2[2] != (void *)0x0) {
          free((void *)param_2[2]);
          param_2[2] = 0;
        }
        if ((void *)param_2[3] != (void *)0x0) {
          free((void *)param_2[3]);
          param_2[3] = 0;
        }
        if ((void *)param_2[4] != (void *)0x0) {
          free((void *)param_2[4]);
          param_2[4] = 0;
        }
        goto LAB_0810bae4;
      }
    }
    if (local_20 == (char *)0x0) {
      param_2[7] = 0;
    }
    else {
      pvVar3 = (void *)param_2[7];
      pvVar4 = malloc((size_t)(local_20 + 1));
      param_2[7] = (int)pvVar4;
      if (pvVar4 != (void *)0x0) {
        memcpy(pvVar4,pvVar3,(size_t)local_20);
        local_20[param_2[7]] = '\0';
      }
    }
    if (local_18 == 0) {
      param_2[5] = 0;
    }
    else {
      pvVar3 = (void *)param_2[5];
      pvVar4 = malloc(local_18 + 1);
      param_2[5] = (int)pvVar4;
      if (pvVar4 != (void *)0x0) {
        memcpy(pvVar4,pvVar3,local_18);
        *(undefined1 *)(local_18 + param_2[5]) = 0;
      }
    }
    if (local_1c == (char *)0x0) {
      param_2[6] = 0;
    }
    else {
      pvVar3 = (void *)param_2[6];
      pvVar4 = malloc((size_t)(local_1c + 1));
      param_2[6] = (int)pvVar4;
      if (pvVar4 != (void *)0x0) {
        memcpy(pvVar4,pvVar3,(size_t)local_1c);
        local_1c[param_2[6]] = '\0';
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}

