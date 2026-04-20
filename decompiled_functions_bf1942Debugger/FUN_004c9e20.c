/*
 * Program: BF1942_r.exe
 * Function: FUN_004c9e20
 * Entry: 004c9e20
 * Naming: address-based
 */


void FUN_004c9e20(void)

{
  char cVar1;
  char *_Str1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int in_EDX;
  int *piVar5;
  int iVar6;
  char *_Str;
  undefined4 local_58;
  int local_54;
  char *local_50;
  char *local_4c;
  undefined4 local_48;
  char *local_44;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int *local_30;
  int local_2c;
  undefined4 *local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  void *local_18;
  void *local_14;
  void *local_10;
  void *local_c;
  undefined1 local_8 [4];
  
  if (*(int *)(in_EDX + 0x24) != 4) {
    return;
  }
  iVar2 = *(int *)(in_EDX + 0x20);
  uVar3 = *(undefined4 *)(iVar2 + 4);
  _Str1 = *(char **)(iVar2 + 8);
  _Str = *(char **)(iVar2 + 0xc);
  local_34 = uVar3;
  iVar2 = strcmp(_Str1,"BCAST");
  if (iVar2 == 0) {
    iVar2 = FUN_004cca78();
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x28) == 0) {
      return;
    }
    memset(&local_58,0,0x10);
    local_54 = 0;
    local_58 = uVar3;
    while( true ) {
      if (*_Str == '\0') {
        return;
      }
      local_50 = strstr(_Str,"b_");
      cVar1 = *local_50;
      local_4c = local_50;
      while ((cVar1 != '\0' && (*local_4c != '\\'))) {
        local_4c = local_4c + 1;
        cVar1 = *local_4c;
      }
      if (*local_4c == '\0') break;
      *local_4c = '\0';
      local_4c = local_4c + 1;
      for (_Str = local_4c; (*_Str != '\0' && (*_Str != '\\')); _Str = _Str + 1) {
      }
      cVar1 = *_Str;
      *_Str = '\0';
      FUN_004caf00(*(undefined4 *)(iVar2 + 0x28),&local_58,*(undefined4 *)(iVar2 + 0x2c),0,local_34,
                   0x10);
      *_Str = cVar1;
    }
    return;
  }
  memset(&local_48,0,0xc);
  local_48 = 0xe;
  local_44 = _Str1;
  local_3c = FUN_004c7adc(1,&local_48);
  if (local_3c == 0) {
    return;
  }
  piVar5 = *(int **)(local_3c + 0x1c);
  iVar2 = *piVar5;
  local_30 = piVar5;
  if (iVar2 == 0) {
    local_18 = (void *)0x0;
    local_c = (void *)0x0;
    iVar2 = 0;
    while (local_10 = (void *)FUN_004c9946(local_8), local_10 != (void *)0x0) {
      local_14 = (void *)FUN_004c9946(local_8);
      if (local_14 == (void *)0x0) {
        free(local_10);
        break;
      }
      local_1c = realloc(local_18,iVar2 * 4 + 4);
      local_24 = realloc(local_c,iVar2 * 4 + 4);
      if ((local_1c == (void *)0x0) || (local_24 == (void *)0x0)) {
        free(local_10);
        free(local_14);
        if (iVar2 != 0) {
          local_38 = (int)local_18 - (int)local_c;
          local_28 = (undefined4 *)((int)local_c + iVar2 * 4);
          local_2c = iVar2;
          do {
            local_28 = local_28 + -1;
            free(*(void **)(local_38 + (int)local_28));
            free((void *)*local_28);
            local_2c = local_2c + -1;
          } while (local_2c != 0);
        }
        iVar2 = -1;
        pvVar4 = local_18;
        if (local_1c != (void *)0x0) {
          pvVar4 = local_1c;
        }
        free(pvVar4);
        pvVar4 = local_c;
        if (local_24 != (void *)0x0) {
          pvVar4 = local_24;
        }
        free(pvVar4);
        piVar5 = local_30;
      }
      *(void **)((int)local_1c + iVar2 * 4) = local_10;
      local_18 = local_1c;
      *(void **)((int)local_24 + iVar2 * 4) = local_14;
      local_c = local_24;
      iVar2 = iVar2 + 1;
    }
    piVar5[1] = (int)local_18;
  }
  else {
    local_c = malloc(iVar2 << 2);
    if (local_c == (void *)0x0) {
      return;
    }
    local_18 = (void *)0x0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_004c9946(local_8);
        *(undefined4 *)((int)local_c + (int)local_18 * 4) = uVar3;
        local_18 = (void *)((int)local_18 + 1);
      } while ((int)local_18 < iVar2);
    }
    if (piVar5[2] == 0) goto LAB_004ca142;
    while (local_10 = (void *)FUN_004c9946(local_8), local_10 != (void *)0x0) {
      local_14 = (void *)FUN_004c9946(local_8);
      if (local_14 == (void *)0x0) {
        free(local_10);
        break;
      }
      pvVar4 = realloc((void *)piVar5[1],iVar2 * 4 + 4);
      if (pvVar4 == (void *)0x0) {
LAB_004c9ff1:
        free(local_10);
        free(local_14);
      }
      else {
        piVar5[1] = (int)pvVar4;
        pvVar4 = realloc(local_c,iVar2 * 4 + 4);
        if (pvVar4 == (void *)0x0) goto LAB_004c9ff1;
        *(void **)(piVar5[1] + iVar2 * 4) = local_10;
        *(void **)((int)pvVar4 + iVar2 * 4) = local_14;
        iVar2 = iVar2 + 1;
        local_c = pvVar4;
      }
    }
  }
  *piVar5 = iVar2;
LAB_004ca142:
  local_58 = 0;
  local_50 = (char *)piVar5[1];
  local_4c = local_c;
  local_54 = iVar2;
  FUN_004c7bf3(local_20);
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      free(*(void **)((int)local_c + iVar6 * 4));
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  free(local_c);
  return;
}


