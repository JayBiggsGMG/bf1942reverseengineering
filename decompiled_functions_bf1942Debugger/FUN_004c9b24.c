/*
 * Program: BF1942_r.exe
 * Function: FUN_004c9b24
 * Entry: 004c9b24
 * Naming: address-based
 */


void FUN_004c9b24(void)

{
  char cVar1;
  char *_Str1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  int in_EDX;
  int iVar6;
  char *_Str;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  char *local_3c;
  char *local_38;
  undefined4 local_34;
  char *local_30;
  void *local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  undefined1 local_8 [4];
  
  if (*(int *)(in_EDX + 0x24) == 5) {
    iVar3 = *(int *)(in_EDX + 0x20);
    local_20 = *(undefined4 *)(iVar3 + 8);
    uVar4 = *(undefined4 *)(iVar3 + 4);
    _Str1 = *(char **)(iVar3 + 0xc);
    _Str = *(char **)(iVar3 + 0x10);
    local_1c = uVar4;
    iVar3 = strcmp(_Str1,"BCAST");
    if (iVar3 == 0) {
      iVar3 = FUN_004cca78();
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) {
        memset(&local_44,0,0x10);
        local_40 = local_20;
        local_44 = uVar4;
        while (*_Str != '\0') {
          local_3c = strstr(_Str,"b_");
          cVar1 = *local_3c;
          local_38 = local_3c;
          while ((cVar1 != '\0' && (*local_38 != '\\'))) {
            local_38 = local_38 + 1;
            cVar1 = *local_38;
          }
          if (*local_38 == '\0') {
            return;
          }
          *local_38 = '\0';
          local_38 = local_38 + 1;
          for (_Str = local_38; (*_Str != '\0' && (*_Str != '\\')); _Str = _Str + 1) {
          }
          cVar1 = *_Str;
          *_Str = '\0';
          FUN_004caf00(*(undefined4 *)(iVar3 + 0x28),&local_44,*(undefined4 *)(iVar3 + 0x2c),0,
                       local_1c,0x10);
          *_Str = cVar1;
        }
      }
    }
    else {
      memset(&local_34,0,0xc);
      local_34 = 0xd;
      local_30 = _Str1;
      local_24 = FUN_004c7adc(1,&local_34);
      if (local_24 != 0) {
        piVar2 = *(int **)(local_24 + 0x1c);
        iVar3 = *piVar2;
        local_c = malloc(iVar3 << 2);
        if (local_c != (void *)0x0) {
          local_10 = (void *)0x0;
          if (0 < iVar3) {
            do {
              uVar4 = FUN_004c9946(local_8);
              *(undefined4 *)((int)local_c + (int)local_10 * 4) = uVar4;
              local_10 = (void *)((int)local_10 + 1);
            } while ((int)local_10 < iVar3);
          }
          if (piVar2[3] != 0) {
            while (local_10 = (void *)FUN_004c9946(local_8), local_10 != (void *)0x0) {
              local_18 = (void *)FUN_004c9946(local_8);
              if (local_18 == (void *)0x0) {
                free(local_10);
                break;
              }
              pvVar5 = realloc((void *)piVar2[1],iVar3 * 4 + 4);
              if (pvVar5 == (void *)0x0) {
LAB_004c9cf8:
                free(local_10);
                free(local_18);
              }
              else {
                piVar2[1] = (int)pvVar5;
                local_28 = realloc(local_c,iVar3 * 4 + 4);
                if (local_28 == (void *)0x0) goto LAB_004c9cf8;
                *(void **)(piVar2[1] + iVar3 * 4) = local_10;
                *(void **)((int)local_28 + iVar3 * 4) = local_18;
                iVar3 = iVar3 + 1;
                local_c = local_28;
              }
            }
            *piVar2 = iVar3;
          }
          local_48 = local_1c;
          local_44 = local_20;
          local_4c = 1;
          local_3c = (char *)piVar2[1];
          local_38 = local_c;
          local_40 = iVar3;
          if (piVar2[2] == 0) {
            FUN_004c7bf3(local_14);
          }
          else {
            FUN_004caf00(*(undefined4 *)(local_24 + 0x10),&local_4c,*(undefined4 *)(local_24 + 0x18)
                         ,*(undefined4 *)(local_24 + 0x20),0,0x18);
          }
          iVar6 = 0;
          if (0 < iVar3) {
            do {
              free(*(void **)((int)local_c + iVar6 * 4));
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar3);
          }
          free(local_c);
        }
      }
    }
  }
  return;
}


