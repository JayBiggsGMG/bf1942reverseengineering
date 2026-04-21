// Original: ciRplGetCKeyHandler
// Cleaned: ciRplGetCKeyHandler
// Address: 0x08107DD0


/* WARNING: Type propagation algorithm not settling */

void ciRplGetCKeyHandler(undefined4 param_1,int param_2)

{
  size_t __size;
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  void *__ptr;
  void *__ptr_00;
  void *pvVar6;
  int extraout_EAX;
  int iVar7;
  int extraout_EDX;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  undefined8 uVar13;
  char *local_80;
  void *local_78;
  int local_70;
  int local_60 [3];
  undefined4 local_54;
  int local_50;
  int local_4c;
  void *local_48;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  
  if (*(int *)(param_2 + 0x24) == 5) {
    iVar7 = *(int *)(param_2 + 0x20);
    uVar1 = *(undefined4 *)(iVar7 + 8);
    uVar2 = *(undefined4 *)(iVar7 + 4);
    local_28 = *(char **)(iVar7 + 0xc);
    local_80 = *(char **)(iVar7 + 0x10);
    iVar7 = 6;
    bVar12 = true;
    pcVar8 = local_28;
    pcVar10 = "BCAST";
    do {
      pcVar11 = pcVar10;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar11 = pcVar10 + 1;
      bVar12 = *pcVar8 == *pcVar10;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar11;
    } while (bVar12);
    if (bVar12) {
      iVar7 = ciGetChannelCallbacks(param_1,uVar2,pcVar11,pcVar11);
      if ((iVar7 != 0) && (*(int *)(iVar7 + 0x28) != 0)) {
        local_34 = (char *)0x0;
        local_30 = (char *)0x0;
        cVar4 = *local_80;
        local_38 = uVar1;
        local_3c = uVar2;
        while (cVar4 != '\0') {
          local_34 = strstr(local_80,"b_");
          local_80 = local_34;
          if (*local_34 == '\0') {
            cVar4 = *local_34;
          }
          else if (*local_34 == '\\') {
            cVar4 = '\\';
          }
          else {
            do {
              local_80 = local_80 + 1;
              cVar4 = *local_80;
              if (cVar4 == '\0') {
                return;
              }
            } while (cVar4 != '\\');
          }
          if (cVar4 == '\0') {
            return;
          }
          *local_80 = '\0';
          local_30 = local_80 + 1;
          cVar4 = *local_30;
          local_80 = local_30;
          while ((cVar4 != '\0' && (cVar4 != '\\'))) {
            local_80 = local_80 + 1;
            cVar4 = *local_80;
          }
          *local_80 = '\0';
          ciAddCallback_(param_1,0x1d,*(undefined4 *)(iVar7 + 0x28),&local_3c,
                         *(undefined4 *)(iVar7 + 0x2c),0,uVar2,0x10);
          *local_80 = cVar4;
        }
      }
    }
    else {
      local_24 = 0;
      local_2c = 0xd;
      iVar7 = ciFindFilter(param_1,1,&local_2c,local_28);
      if (iVar7 != 0) {
        piVar3 = *(int **)(iVar7 + 0x1c);
        local_70 = *piVar3;
        local_78 = malloc(local_70 << 2);
        if (local_78 != (void *)0x0) {
          iVar9 = 0;
          iVar5 = extraout_EDX;
          if (0 < local_70) {
            do {
              uVar13 = ciParseValue(local_80,local_60,iVar5,iVar5);
              *(int *)((int)local_78 + iVar9 * 4) = (int)uVar13;
              iVar5 = (int)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 != 0) {
                local_80 = local_80 + local_60[0];
                iVar5 = local_60[0];
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < local_70);
          }
          iVar5 = piVar3[3];
          if (iVar5 != 0) {
            while (__ptr = (void *)ciParseValue(local_80,local_60,iVar5,iVar5), __ptr != (void *)0x0
                  ) {
              local_80 = local_80 + local_60[0];
              __ptr_00 = (void *)ciParseValue(local_80,local_60,local_80,local_80);
              if (__ptr_00 == (void *)0x0) {
                free(__ptr);
                break;
              }
              __size = local_70 * 4 + 4;
              local_80 = local_80 + local_60[0];
              pvVar6 = realloc((void *)piVar3[1],__size);
              if (pvVar6 == (void *)0x0) {
LAB_08108063:
                free(__ptr);
                free(__ptr_00);
                iVar5 = extraout_EAX;
              }
              else {
                piVar3[1] = (int)pvVar6;
                pvVar6 = realloc(local_78,__size);
                if (pvVar6 == (void *)0x0) goto LAB_08108063;
                iVar5 = piVar3[1];
                *(void **)(iVar5 + local_70 * 4) = __ptr;
                *(void **)((int)pvVar6 + local_70 * 4) = __ptr_00;
                local_70 = local_70 + 1;
                local_78 = pvVar6;
              }
            }
            *piVar3 = local_70;
          }
          local_60[1] = 1;
          local_50 = local_70;
          local_4c = piVar3[1];
          local_48 = local_78;
          local_60[2] = uVar2;
          local_54 = uVar1;
          if (piVar3[2] == 0) {
            ciFinishFilter(param_1,iVar7,local_60 + 1,uVar1);
          }
          else {
            ciAddCallback_(param_1,0x1f,*(undefined4 *)(iVar7 + 0x10),local_60 + 1,
                           *(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x20),0,0x18);
          }
          iVar7 = 0;
          if (0 < local_70) {
            do {
              iVar5 = iVar7 * 4;
              iVar7 = iVar7 + 1;
              free(*(void **)((int)local_78 + iVar5));
            } while (iVar7 < local_70);
          }
          free(local_78);
        }
      }
    }
  }
  return;
}

