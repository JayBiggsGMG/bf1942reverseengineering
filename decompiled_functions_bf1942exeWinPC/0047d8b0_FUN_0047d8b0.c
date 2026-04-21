// Function: FUN_0047d8b0
// Address: 0047d8b0


undefined4 __fastcall
FUN_0047d8b0(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,char *param_7,uint param_8)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  size_t _Size;
  code *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  int **ppiVar11;
  int *piVar12;
  char *pcVar13;
  int *local_18 [4];
  undefined4 local_8;
  char *local_4;
  
  ppiVar11 = local_18;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *ppiVar11 = (int *)0x0;
    ppiVar11 = ppiVar11 + 1;
  }
  local_18[1] = (int *)param_3;
  local_18[0] = param_2;
  local_18[2] = malloc(param_8);
  if (local_18[2] == (int *)0x0) {
    return 0;
  }
  piVar9 = param_4;
  piVar12 = local_18[2];
  for (uVar7 = param_8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *piVar12 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar12 = piVar12 + 1;
  }
  for (param_8 = param_8 & 3; param_8 != 0; param_8 = param_8 - 1) {
    *(char *)piVar12 = (char)*piVar9;
    piVar9 = (int *)((int)piVar9 + 1);
    piVar12 = (int *)((int)piVar12 + 1);
  }
  local_18[3] = (int *)param_5;
  local_8 = param_6;
  if (param_7 == (char *)0x0) {
    local_4 = (char *)0x0;
  }
  else {
    pcVar2 = param_7;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + (1 - (int)(param_7 + 1));
    local_4 = malloc((size_t)pcVar2);
    if (local_4 == (char *)0x0) {
      free(local_18[2]);
      return 0;
    }
    pcVar13 = local_4;
    for (uVar7 = (uint)pcVar2 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)param_7;
      param_7 = param_7 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar7 = (uint)pcVar2 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar13 = *param_7;
      param_7 = param_7 + 1;
      pcVar13 = pcVar13 + 1;
    }
  }
  piVar9 = local_18[2];
  switch(local_18[0]) {
  case (int *)0x0:
  case (int *)0xc:
    if (*param_4 == 0) break;
    iVar6 = FUN_00477030();
    *piVar9 = iVar6;
    goto LAB_0047d9a8;
  case (int *)0x1:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) {
        free(piVar9);
        free(local_4);
        return 0;
      }
    }
    break;
  case (int *)0x2:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) {
        free(piVar9);
        free(local_4);
        return 0;
      }
    }
    goto LAB_0047e242;
  case (int *)0x3:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) goto LAB_0047e118;
    }
    if (param_4[1] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[1] = iVar6;
    goto LAB_0047dc38;
  case (int *)0x4:
  case (int *)0x5:
  case (int *)0x8:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    goto LAB_0047da95;
  case (int *)0x6:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    if (param_4[1] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[1] = iVar6;
    goto LAB_0047e110;
  case (int *)0x7:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    if (param_4[3] != 0) {
      iVar6 = FUN_00477030();
      piVar9[3] = iVar6;
      if (iVar6 == 0) goto LAB_0047e118;
    }
    if (param_4[4] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[4] = iVar6;
    goto LAB_0047dc38;
  case (int *)0x9:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    if (param_4[1] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[1] = iVar6;
    goto LAB_0047e110;
  case (int *)0xa:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[1] == 0) break;
    puVar3 = malloc(0x1c);
    piVar9[1] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0047d9b1;
    puVar10 = (undefined4 *)param_4[1];
    goto LAB_0047dbbd;
  case (int *)0xb:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) goto LAB_0047e118;
    }
    if (param_4[1] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[1] = iVar6;
    goto LAB_0047dc38;
  case (int *)0xe:
    goto LAB_0047dc12;
  case (int *)0xf:
    if (param_4[2] == 0) {
      local_18[2][2] = 0;
    }
    else {
      pvVar4 = malloc(param_4[1] << 2);
      piVar9[2] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0047e118;
      iVar6 = 0;
      if (0 < param_4[1]) {
        do {
          if (*(int *)(param_4[2] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[2] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[2] + iVar6 * 4) = uVar5;
            if (*(int *)(piVar9[2] + iVar6 * 4) == 0) {
              while (iVar6 = iVar6 + -1, -1 < iVar6) {
                free(*(void **)(piVar9[2] + iVar6 * 4));
              }
              free((void *)piVar9[2]);
              free(piVar9);
              free(local_4);
              return 0;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[1]);
      }
    }
    if (param_4[3] == 0) {
      piVar9[3] = 0;
    }
    else {
      pvVar4 = malloc(param_4[1] << 2);
      piVar9[3] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0047dc3d;
      iVar6 = 0;
      if (0 < param_4[1]) {
        do {
          if (*(int *)(param_4[3] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[3] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[3] + iVar6 * 4) = uVar5;
            pcVar8 = free_exref;
            if (*(int *)(piVar9[3] + iVar6 * 4) == 0) goto joined_r0x0047dda9;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[1]);
      }
    }
    if (param_4[1] < 1) break;
    _Size = param_4[1] * 4;
    puVar3 = malloc(_Size);
    piVar9[4] = (int)puVar3;
    goto joined_r0x0047decc;
  case (int *)0x10:
    goto LAB_0047daac;
  case (int *)0x11:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    if (param_4[2] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[2] = iVar6;
    goto LAB_0047e110;
  case (int *)0x12:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[2] == 0) break;
    puVar3 = malloc(0x1c);
    piVar9[2] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0047d9b1;
    puVar10 = (undefined4 *)param_4[2];
LAB_0047dbbd:
    for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar3 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar3 = puVar3 + 1;
    }
    break;
  case (int *)0x13:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) {
        free(piVar9);
        free(local_4);
        return 0;
      }
    }
    goto LAB_0047dc29;
  case (int *)0x14:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    if (param_4[3] == 0) {
      piVar9[3] = 0;
    }
    else {
      pvVar4 = malloc(param_4[2] << 2);
      piVar9[3] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0047dc3d;
      iVar6 = 0;
      if (0 < param_4[2]) {
        do {
          if (*(int *)(param_4[3] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[3] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[3] + iVar6 * 4) = uVar5;
            if (*(int *)(piVar9[3] + iVar6 * 4) == 0) {
              while (iVar6 = iVar6 + -1, -1 < iVar6) {
                free(*(void **)(piVar9[3] + iVar6 * 4));
              }
              free((void *)piVar9[3]);
              free(piVar9);
              free(local_4);
              return 0;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[2]);
      }
    }
    if (param_4[2] < 1) break;
    _Size = param_4[2] * 4;
    puVar3 = malloc(_Size);
    piVar9[4] = (int)puVar3;
joined_r0x0047decc:
    if (puVar3 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)param_4[4];
LAB_0047dc9f:
      for (uVar7 = _Size >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar3 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar3 = puVar3 + 1;
      }
      for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)puVar3 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      break;
    }
    goto LAB_0047d9b1;
  case (int *)0x15:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[2] != 0) {
      iVar6 = FUN_00477030();
      piVar9[2] = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    if (param_4[3] != 0) {
      iVar6 = FUN_00477030();
      piVar9[3] = iVar6;
      if (iVar6 == 0) goto LAB_0047e181;
    }
    if (param_4[4] != 0) {
      iVar6 = FUN_00477030();
      piVar9[4] = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[6] == 0) {
      piVar9[6] = 0;
    }
    else {
      pvVar4 = malloc(param_4[5] << 2);
      piVar9[6] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) {
LAB_0047e181:
        free(piVar9);
        free(local_4);
        return 0;
      }
      iVar6 = 0;
      if (0 < param_4[5]) {
        do {
          if (*(int *)(param_4[6] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[6] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[6] + iVar6 * 4) = uVar5;
            if (*(int *)(piVar9[6] + iVar6 * 4) == 0) {
              while (iVar6 = iVar6 + -1, -1 < iVar6) {
                free(*(void **)(piVar9[6] + iVar6 * 4));
              }
              free((void *)piVar9[6]);
              free(piVar9);
              free(local_4);
              return 0;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[5]);
      }
    }
    break;
  case (int *)0x16:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047e118;
    }
    if (param_4[2] != 0) {
      iVar6 = FUN_00477030();
      piVar9[2] = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[3] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[3] = iVar6;
    goto LAB_0047d9a8;
  case (int *)0x17:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047e118;
    }
    if (param_4[2] != 0) {
      iVar6 = FUN_00477030();
      piVar9[2] = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[3] != 0) {
      iVar6 = FUN_00477030();
      piVar9[3] = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    if (param_4[4] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[4] = iVar6;
LAB_0047e110:
    if (iVar6 == 0) {
LAB_0047e118:
      free(piVar9);
      free(local_4);
      return 0;
    }
    break;
  case (int *)0x18:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[2] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[2] = iVar6;
    goto LAB_0047d9a8;
  case (int *)0x19:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047e181;
    }
    if (param_4[3] == 0) {
      piVar9[3] = 0;
    }
    else {
      pvVar4 = malloc(param_4[2] << 2);
      piVar9[3] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0047d9b1;
      iVar6 = 0;
      if (0 < param_4[2]) {
        do {
          if (*(int *)(param_4[3] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[3] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[3] + iVar6 * 4) = uVar5;
            if (*(int *)(piVar9[3] + iVar6 * 4) == 0) {
              while (iVar6 = iVar6 + -1, -1 < iVar6) {
                free(*(void **)(piVar9[3] + iVar6 * 4));
              }
              free((void *)piVar9[3]);
              free(piVar9);
              free(local_4);
              return 0;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[2]);
      }
    }
    break;
  case (int *)0x1a:
LAB_0047e242:
    if (param_4[1] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[1] = iVar6;
LAB_0047d9a8:
    if (iVar6 == 0) {
LAB_0047d9b1:
      free(piVar9);
      free(local_4);
      return 0;
    }
    break;
  case (int *)0x1b:
LAB_0047da95:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047e118;
    }
LAB_0047daac:
    if (param_4[2] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[2] = iVar6;
    goto LAB_0047dc38;
  case (int *)0x1c:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    if (param_4[2] == 0) {
      piVar9[2] = 0;
    }
    else {
      pvVar4 = malloc(param_4[1] << 2);
      piVar9[2] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) {
        free(piVar9);
        free(local_4);
        return 0;
      }
      iVar6 = 0;
      if (0 < param_4[1]) {
        do {
          if (*(int *)(param_4[2] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[2] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[2] + iVar6 * 4) = uVar5;
            if (*(int *)(piVar9[2] + iVar6 * 4) == 0) {
              while (iVar6 = iVar6 + -1, -1 < iVar6) {
                free(*(void **)(piVar9[2] + iVar6 * 4));
              }
              free((void *)piVar9[2]);
              free(piVar9);
              free(local_4);
              return 0;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[1]);
      }
    }
    if (param_4[1] < 1) break;
    _Size = param_4[1] * 4;
    puVar3 = malloc(_Size);
    piVar9[3] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0047d9b1;
    puVar10 = (undefined4 *)param_4[3];
    goto LAB_0047dc9f;
  case (int *)0x1d:
    if (*param_4 != 0) {
      iVar6 = FUN_00477030();
      *piVar9 = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
LAB_0047dc12:
    if (param_4[2] != 0) {
      iVar6 = FUN_00477030();
      piVar9[2] = iVar6;
      if (iVar6 == 0) goto LAB_0047e118;
    }
LAB_0047dc29:
    if (param_4[3] == 0) break;
    iVar6 = FUN_00477030();
    piVar9[3] = iVar6;
LAB_0047dc38:
    if (iVar6 == 0) {
LAB_0047dc3d:
      free(piVar9);
      free(local_4);
      return 0;
    }
    break;
  case (int *)0x1e:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047d9b1;
    }
    if (param_4[3] == 0) {
      piVar9[3] = 0;
    }
    else {
      pvVar4 = malloc(param_4[2] << 2);
      piVar9[3] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0047dc3d;
      iVar6 = 0;
      if (0 < param_4[2]) {
        do {
          if (*(int *)(param_4[3] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[3] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[3] + iVar6 * 4) = uVar5;
            pcVar8 = free_exref;
            if (*(int *)(piVar9[3] + iVar6 * 4) == 0) goto joined_r0x0047e436;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[2]);
      }
    }
    if (param_4[4] == 0) {
      piVar9[4] = 0;
    }
    else {
      pvVar4 = malloc(param_4[2] << 2);
      piVar9[4] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0047e118;
      iVar6 = 0;
      if (0 < param_4[2]) {
        do {
          if (*(int *)(param_4[4] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[4] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[4] + iVar6 * 4) = uVar5;
            pcVar8 = free_exref;
            if (*(int *)(piVar9[4] + iVar6 * 4) == 0) goto joined_r0x0047e4b0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[2]);
      }
    }
    break;
  case (int *)0x1f:
    if (param_4[1] != 0) {
      iVar6 = FUN_00477030();
      piVar9[1] = iVar6;
      if (iVar6 == 0) goto LAB_0047e118;
    }
    if (param_4[2] != 0) {
      iVar6 = FUN_00477030();
      piVar9[2] = iVar6;
      if (iVar6 == 0) goto LAB_0047dc3d;
    }
    if (param_4[4] == 0) {
      piVar9[4] = 0;
    }
    else {
      pvVar4 = malloc(param_4[3] << 2);
      piVar9[4] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0047e118;
      iVar6 = 0;
      if (0 < param_4[3]) {
        do {
          if (*(int *)(param_4[4] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[4] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[4] + iVar6 * 4) = uVar5;
            pcVar8 = free_exref;
            if (*(int *)(piVar9[4] + iVar6 * 4) == 0) goto joined_r0x0047e576;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[3]);
      }
    }
    if (param_4[5] == 0) {
      piVar9[5] = 0;
    }
    else {
      pvVar4 = malloc(param_4[3] << 2);
      piVar9[5] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_0047dc3d;
      if (0 < param_4[3]) {
        iVar6 = 0;
        do {
          if (*(int *)(param_4[5] + iVar6 * 4) == 0) {
            *(undefined4 *)(piVar9[5] + iVar6 * 4) = 0;
          }
          else {
            uVar5 = FUN_00477030();
            *(undefined4 *)(piVar9[5] + iVar6 * 4) = uVar5;
            pcVar8 = free_exref;
            if (*(int *)(piVar9[5] + iVar6 * 4) == 0) goto joined_r0x0047e609;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4[3]);
      }
    }
  }
  FUN_00480d10();
  return 1;
joined_r0x0047e576:
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    free(*(void **)(piVar9[4] + iVar6 * 4));
  }
  goto LAB_0047e587;
joined_r0x0047e609:
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    free(*(void **)(piVar9[5] + iVar6 * 4));
  }
  iVar6 = piVar9[5];
  goto LAB_0047e622;
joined_r0x0047e436:
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    free(*(void **)(piVar9[3] + iVar6 * 4));
  }
  iVar6 = piVar9[3];
  goto LAB_0047e622;
joined_r0x0047e4b0:
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    free(*(void **)(piVar9[4] + iVar6 * 4));
  }
LAB_0047e587:
  (*pcVar8)(piVar9[4]);
  (*pcVar8)(piVar9);
  (*pcVar8)(local_4);
  return 0;
joined_r0x0047dda9:
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    free(*(void **)(piVar9[3] + iVar6 * 4));
  }
  iVar6 = piVar9[3];
LAB_0047e622:
  (*pcVar8)(iVar6);
  (*pcVar8)(piVar9);
  (*pcVar8)(local_4);
  return 0;
}


