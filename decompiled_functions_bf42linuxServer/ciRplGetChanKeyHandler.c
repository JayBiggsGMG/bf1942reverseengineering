// Original: ciRplGetChanKeyHandler
// Cleaned: ciRplGetChanKeyHandler
// Address: 0x081081D0


/* WARNING: Type propagation algorithm not settling */

void ciRplGetChanKeyHandler(undefined4 param_1,int param_2)

{
  int iVar1;
  size_t __size;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  char *pcVar10;
  char *******pppppppcVar11;
  int iVar12;
  int *__size_00;
  char *pcVar13;
  char *******pppppppcVar14;
  bool bVar15;
  char *local_90;
  void *local_74;
  char *local_70;
  char *******local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  char *local_48;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  
  if (*(int *)(param_2 + 0x24) == 4) {
    iVar5 = *(int *)(param_2 + 0x20);
    iVar12 = 6;
    uVar2 = *(undefined4 *)(iVar5 + 4);
    local_28 = *(char **)(iVar5 + 8);
    local_90 = *(char **)(iVar5 + 0xc);
    bVar15 = true;
    pcVar10 = local_28;
    pppppppcVar11 = (char *******)"BCAST";
    do {
      pcVar13 = pcVar10;
      pppppppcVar14 = pppppppcVar11;
      if (iVar12 == 0) break;
      iVar12 = iVar12 + -1;
      pppppppcVar14 = (char *******)((int)pppppppcVar11 + 1);
      pcVar13 = pcVar10 + 1;
      bVar15 = *pcVar10 == *(char *)pppppppcVar11;
      pcVar10 = pcVar13;
      pppppppcVar11 = pppppppcVar14;
    } while (bVar15);
    if (bVar15) {
      iVar5 = ciGetChannelCallbacks(param_1,uVar2,pcVar13,pcVar13);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x28) != 0)) {
        local_34 = (char *)0x0;
        local_30 = (char *)0x0;
        local_38 = 0;
        cVar4 = *local_90;
        local_3c = uVar2;
        while (cVar4 != '\0') {
          local_34 = strstr(local_90,"b_");
          local_90 = local_34;
          if (*local_34 == '\0') {
            cVar4 = *local_34;
          }
          else if (*local_34 == '\\') {
            cVar4 = '\\';
          }
          else {
            do {
              local_90 = local_90 + 1;
              cVar4 = *local_90;
              if (cVar4 == '\0') {
                return;
              }
            } while (cVar4 != '\\');
          }
          if (cVar4 == '\0') {
            return;
          }
          *local_90 = '\0';
          local_30 = local_90 + 1;
          cVar4 = *local_30;
          local_90 = local_30;
          while ((cVar4 != '\0' && (cVar4 != '\\'))) {
            local_90 = local_90 + 1;
            cVar4 = *local_90;
          }
          *local_90 = '\0';
          ciAddCallback_(param_1,0x1d,*(undefined4 *)(iVar5 + 0x28),&local_3c,
                         *(undefined4 *)(iVar5 + 0x2c),0,uVar2,0x10);
          *local_90 = cVar4;
        }
      }
    }
    else {
      local_24 = 0;
      local_2c = 0xe;
      pvVar6 = (void *)ciFindFilter(param_1,1,&local_2c,uVar2);
      if (pvVar6 != (void *)0x0) {
        piVar3 = *(int **)((int)pvVar6 + 0x1c);
        iVar5 = *piVar3;
        if (iVar5 == 0) {
          local_74 = (void *)0x0;
          local_70 = (char *)0x0;
          iVar5 = 0;
          pvVar7 = pvVar6;
          while (pvVar7 = (void *)ciParseValue(local_90,&local_60,pvVar7,pvVar7),
                pvVar7 != (void *)0x0) {
            local_90 = local_90 + (int)local_60;
            pvVar8 = (void *)ciParseValue(local_90,&local_60,local_90,local_90);
            if (pvVar8 == (void *)0x0) {
              free(pvVar7);
              break;
            }
            local_90 = local_90 + (int)local_60;
            __size = iVar5 * 4 + 4;
            pvVar9 = realloc(local_74,__size);
            pcVar10 = realloc(local_70,__size);
            if ((pvVar9 == (void *)0x0) || (pcVar10 == (char *)0x0)) {
              free(pvVar7);
              free(pvVar8);
              while (iVar5 = iVar5 + -1, iVar5 != -1) {
                free(*(void **)((int)local_74 + iVar5 * 4));
                free(*(void **)(local_70 + iVar5 * 4));
              }
              if (pvVar9 != (void *)0x0) {
                local_74 = pvVar9;
              }
              free(local_74);
              if (pcVar10 != (char *)0x0) {
                local_70 = pcVar10;
              }
              free(local_70);
              iVar5 = -1;
            }
            *(void **)((int)pvVar9 + iVar5 * 4) = pvVar7;
            *(void **)(pcVar10 + iVar5 * 4) = pvVar8;
            iVar5 = iVar5 + 1;
            local_74 = pvVar9;
            local_70 = pcVar10;
          }
          *piVar3 = iVar5;
          piVar3[1] = (int)local_74;
        }
        else {
          local_70 = malloc(iVar5 * 4);
          if (local_70 == (char *)0x0) {
            return;
          }
          __size_00 = (int *)0x0;
          pcVar10 = local_70;
          if (0 < iVar5) {
            do {
              iVar12 = ciParseValue(local_90,&local_60,pcVar10,pcVar10);
              *(int *)(local_70 + (int)__size_00 * 4) = iVar12;
              pcVar10 = (char *)0x0;
              pppppppcVar14 = (char *******)&local_60;
              if (iVar12 != 0) {
                pcVar10 = local_90 + (int)local_60;
                pppppppcVar14 = local_60;
                local_90 = pcVar10;
              }
              __size_00 = (int *)((int)__size_00 + 1);
            } while ((int)__size_00 < iVar5);
          }
          if (piVar3[2] != 0) {
            while (pppppppcVar11 =
                        (char *******)ciParseValue(local_90,&local_60,__size_00,__size_00),
                  pppppppcVar11 != (char *******)0x0) {
              local_90 = local_90 + (int)local_60;
              pvVar7 = (void *)ciParseValue(local_90,&local_60,pppppppcVar14,pppppppcVar14);
              pppppppcVar14 = local_60;
              if (pvVar7 == (void *)0x0) {
                free(pppppppcVar11);
                break;
              }
              __size_00 = (int *)(iVar5 * 4 + 4);
              local_90 = local_90 + (int)local_60;
              pvVar8 = realloc((void *)piVar3[1],(size_t)__size_00);
              if (pvVar8 == (void *)0x0) {
LAB_0810867c:
                free(pppppppcVar11);
                free(pvVar7);
              }
              else {
                piVar3[1] = (int)pvVar8;
                pcVar10 = realloc(local_70,(size_t)__size_00);
                if (pcVar10 == (char *)0x0) goto LAB_0810867c;
                *(char ********)(piVar3[1] + iVar5 * 4) = pppppppcVar11;
                *(void **)(pcVar10 + iVar5 * 4) = pvVar7;
                iVar5 = iVar5 + 1;
                __size_00 = piVar3;
                pppppppcVar14 = pppppppcVar11;
                local_70 = pcVar10;
              }
            }
            *piVar3 = iVar5;
          }
        }
        local_4c = piVar3[1];
        local_5c = 1;
        local_48 = local_70;
        iVar12 = 0;
        local_54 = 0;
        local_58 = uVar2;
        local_50 = iVar5;
        ciFinishFilter(param_1,pvVar6,&local_5c,piVar3);
        if (0 < iVar5) {
          do {
            iVar1 = iVar12 * 4;
            iVar12 = iVar12 + 1;
            free(*(void **)(local_70 + iVar1));
          } while (iVar12 < iVar5);
        }
        free(local_70);
      }
    }
  }
  return;
}

