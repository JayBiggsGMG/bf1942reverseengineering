// Original: ciAddCallback_
// Cleaned: ciAddCallback
// Address: 0x08102F30


/* WARNING: Removing unreachable block (ram,0x08103308) */
/* WARNING: Removing unreachable block (ram,0x0810331e) */

undefined4
ciAddCallback_(int param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5,
              undefined4 param_6,int *param_7,size_t param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int **extraout_ECX;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int **ppiVar10;
  int *piVar11;
  int **ppiVar12;
  uint local_50;
  int *local_3c [4];
  undefined4 local_2c;
  int *local_28;
  
  ppiVar10 = local_3c;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *ppiVar10 = (int *)0x0;
    ppiVar10 = ppiVar10 + 1;
  }
  local_3c[0] = param_2;
  local_3c[1] = (int *)param_3;
  local_3c[2] = malloc(param_8);
  if (local_3c[2] == (int *)0x0) {
    return 0;
  }
  piVar9 = param_4;
  ppiVar12 = extraout_ECX;
  memcpy(local_3c[2],param_4,param_8);
  local_3c[3] = (int *)param_5;
  local_2c = param_6;
  if (param_7 == (int *)0x0) {
    local_28 = (int *)0x0;
  }
  else {
    param_8 = strlen((char *)param_7);
    param_8 = param_8 + 1;
    local_28 = malloc(param_8);
    piVar9 = local_3c[2];
    if (local_28 == (int *)0x0) goto LAB_0810302a;
    memcpy(local_28,param_7,param_8);
    piVar9 = param_7;
    ppiVar12 = ppiVar10;
  }
  piVar11 = local_3c[2];
  piVar2 = local_3c[0];
  switch(local_3c[0]) {
  case (int *)0x0:
    iVar5 = *param_4;
    goto LAB_08102fdf;
  case (int *)0x1:
    iVar5 = *param_4;
    goto LAB_08102fdf;
  case (int *)0x2:
    if (*param_4 != 0) {
      iVar5 = goastrdup(*param_4,piVar9,param_8,ppiVar12);
      *piVar11 = iVar5;
      if (iVar5 == 0) break;
    }
    goto LAB_0810304e;
  case (int *)0x3:
    if (*param_4 != 0) {
      iVar5 = goastrdup(*param_4,piVar9,param_8,ppiVar12);
      *piVar11 = iVar5;
      if (iVar5 == 0) break;
    }
    iVar5 = param_4[1];
    goto LAB_08103054;
  case (int *)0x4:
  case (int *)0x5:
  case (int *)0x8:
    if (*param_4 != 0) {
      iVar5 = goastrdup(*param_4,piVar9,param_8,ppiVar12);
      *piVar11 = iVar5;
      if (iVar5 == 0) break;
    }
    goto LAB_08103142;
  case (int *)0x6:
  case (int *)0x9:
  case (int *)0xb:
    if (*param_4 != 0) {
      iVar5 = goastrdup(*param_4,piVar9,param_8,ppiVar12);
      *piVar11 = iVar5;
      if (iVar5 == 0) break;
    }
    iVar5 = param_4[1];
    goto LAB_08103054;
  case (int *)0x7:
    if (*param_4 != 0) {
      iVar5 = goastrdup(*param_4,piVar9,param_8,ppiVar12);
      *piVar11 = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[3] != 0) {
      iVar5 = goastrdup(param_4[3],piVar9,param_8,ppiVar12);
      piVar11[3] = iVar5;
      if (iVar5 == 0) break;
    }
    iVar5 = param_4[4];
    goto LAB_081030d6;
  case (int *)0xa:
    if (*param_4 != 0) {
      iVar5 = goastrdup(*param_4,piVar9,param_8,ppiVar12);
      *piVar11 = iVar5;
      if (iVar5 == 0) break;
    }
    piVar2 = param_4;
    if (param_4[1] == 0) goto switchD_08102fd0_caseD_d;
    puVar1 = malloc(0x1c);
    piVar11[1] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)param_4[1];
      goto LAB_081031d4;
    }
    break;
  case (int *)0xc:
    iVar5 = *param_4;
LAB_08102fdf:
    piVar2 = (int *)0x0;
    if (iVar5 == 0) {
switchD_08102fd0_caseD_d:
      ArrayAppend(*(undefined4 *)(param_1 + 0x394),local_3c,piVar2,piVar2);
      return 1;
    }
    piVar2 = (int *)goastrdup(iVar5,piVar9,param_8,ppiVar12);
    *piVar11 = (int)piVar2;
LAB_08103015:
    if (piVar2 != (int *)0x0) goto switchD_08102fd0_caseD_d;
    break;
  default:
    goto switchD_08102fd0_caseD_d;
  case (int *)0xe:
    goto LAB_08103256;
  case (int *)0xf:
    if (param_4[2] == 0) {
      iVar5 = param_4[1];
      local_3c[2][2] = 0;
    }
    else {
      pvVar3 = malloc(param_4[1] << 2);
      piVar11[2] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) break;
      iVar8 = 0;
      iVar5 = param_4[1];
      if (0 < iVar5) {
        do {
          iVar4 = *(int *)(param_4[2] + iVar8 * 4);
          if (iVar4 != 0) {
            iVar4 = goastrdup(iVar4,piVar9,param_8,ppiVar12);
            iVar5 = piVar11[2];
            *(int *)(iVar5 + iVar8 * 4) = iVar4;
            if (iVar4 != 0) {
              iVar5 = param_4[1];
              goto LAB_08103432;
            }
            iVar8 = iVar8 + -1;
            if (-1 < iVar8) {
              while( true ) {
                free(*(void **)(iVar5 + iVar8 * 4));
                iVar8 = iVar8 + -1;
                if (iVar8 < 0) break;
                iVar5 = piVar11[2];
              }
            }
            pvVar3 = (void *)piVar11[2];
            goto LAB_081033cd;
          }
          *(undefined4 *)(piVar11[2] + iVar8 * 4) = 0;
LAB_08103432:
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
    }
    if (param_4[3] == 0) {
      piVar11[3] = 0;
      piVar2 = piVar11;
    }
    else {
      piVar2 = malloc(iVar5 * 4);
      piVar11[3] = (int)piVar2;
      if (piVar2 == (int *)0x0) break;
      iVar8 = 0;
      iVar5 = param_4[1];
      if (0 < iVar5) {
        do {
          iVar4 = *(int *)(param_4[3] + iVar8 * 4);
          if (iVar4 != 0) {
            piVar2 = (int *)goastrdup(iVar4);
            iVar5 = piVar11[3];
            *(int **)(iVar5 + iVar8 * 4) = piVar2;
            if (piVar2 != (int *)0x0) {
              iVar5 = param_4[1];
              goto LAB_0810337b;
            }
            iVar8 = iVar8 + -1;
            if (-1 < iVar8) {
              while( true ) {
                free(*(void **)(iVar5 + iVar8 * 4));
                iVar8 = iVar8 + -1;
                if (iVar8 < 0) break;
                iVar5 = piVar11[3];
              }
            }
            pvVar3 = (void *)piVar11[3];
LAB_081033cd:
            free(pvVar3);
            goto LAB_08103020;
          }
          piVar2 = (int *)piVar11[3];
          piVar2[iVar8] = 0;
LAB_0810337b:
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
    }
    if (iVar5 < 1) goto switchD_08102fd0_caseD_d;
    local_50 = iVar5 << 2;
    puVar1 = malloc(local_50);
    goto LAB_081032e3;
  case (int *)0x10:
    iVar5 = param_4[2];
    goto LAB_08103152;
  case (int *)0x11:
  case (int *)0x18:
  case (int *)0x1b:
LAB_08103142:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    iVar5 = param_4[2];
LAB_08103152:
    piVar2 = (int *)0x0;
    if (iVar5 == 0) goto switchD_08102fd0_caseD_d;
    piVar2 = (int *)goastrdup(iVar5,piVar9,param_8,ppiVar12);
    piVar11[2] = (int)piVar2;
    goto LAB_08103015;
  case (int *)0x12:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    piVar2 = (int *)0x0;
    if (param_4[2] == 0) goto switchD_08102fd0_caseD_d;
    puVar1 = malloc(0x1c);
    piVar11[2] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) break;
    puVar7 = (undefined4 *)param_4[2];
LAB_081031d4:
    *puVar1 = *puVar7;
    puVar1[1] = puVar7[1];
    puVar1[2] = puVar7[2];
    puVar1[3] = puVar7[3];
    puVar1[4] = puVar7[4];
    puVar1[5] = puVar7[5];
    piVar2 = (int *)puVar7[6];
    puVar1[6] = piVar2;
    goto switchD_08102fd0_caseD_d;
  case (int *)0x13:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      goto LAB_0810328b;
    }
    goto LAB_08103260;
  case (int *)0x14:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[3] == 0) {
      iVar5 = param_4[2];
      piVar11[3] = 0;
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = malloc(param_4[2] << 2);
      piVar11[3] = (int)piVar2;
      if (piVar2 == (int *)0x0) break;
      iVar8 = 0;
      iVar5 = param_4[2];
      if (0 < iVar5) {
        do {
          iVar4 = *(int *)(param_4[3] + iVar8 * 4);
          if (iVar4 != 0) {
            piVar2 = (int *)goastrdup(iVar4);
            iVar5 = piVar11[3];
            *(int **)(iVar5 + iVar8 * 4) = piVar2;
            if (piVar2 != (int *)0x0) {
              iVar5 = param_4[2];
              goto LAB_081035ad;
            }
            iVar8 = iVar8 + -1;
            if (-1 < iVar8) {
              while( true ) {
                free(*(void **)(iVar5 + iVar8 * 4));
                iVar8 = iVar8 + -1;
                if (iVar8 < 0) break;
                iVar5 = piVar11[3];
              }
            }
            free((void *)piVar11[3]);
            goto LAB_08103020;
          }
          piVar2 = (int *)piVar11[3];
          piVar2[iVar8] = 0;
LAB_081035ad:
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
    }
    if (iVar5 < 1) goto switchD_08102fd0_caseD_d;
    local_50 = iVar5 << 2;
    puVar1 = malloc(local_50);
LAB_081032e3:
    piVar11[4] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)param_4[4];
      for (uVar6 = local_50 >> 2; piVar2 = param_4, uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar1 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar1 + 1;
      }
      goto switchD_08102fd0_caseD_d;
    }
    break;
  case (int *)0x15:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[2] != 0) {
      iVar5 = goastrdup(param_4[2],piVar9,param_8,ppiVar12);
      piVar11[2] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[3] != 0) {
      iVar5 = goastrdup(param_4[3],piVar9,param_8,ppiVar12);
      piVar11[3] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[4] != 0) {
      iVar5 = goastrdup(param_4[4]);
      piVar11[4] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[6] == 0) {
      piVar11[6] = 0;
      piVar2 = param_4;
      goto switchD_08102fd0_caseD_d;
    }
    piVar2 = malloc(param_4[5] << 2);
    piVar11[6] = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      iVar8 = 0;
      iVar5 = param_4[5];
      if (0 < iVar5) {
        do {
          iVar4 = *(int *)(param_4[6] + iVar8 * 4);
          if (iVar4 != 0) {
            iVar4 = goastrdup(iVar4);
            iVar5 = piVar11[6];
            *(int *)(iVar5 + iVar8 * 4) = iVar4;
            if (iVar4 != 0) {
              iVar5 = param_4[5];
              piVar2 = param_4;
              goto LAB_081036c8;
            }
            iVar8 = iVar8 + -1;
            if (-1 < iVar8) {
              while( true ) {
                free(*(void **)(iVar5 + iVar8 * 4));
                iVar8 = iVar8 + -1;
                if (iVar8 < 0) break;
                iVar5 = piVar11[6];
              }
            }
            pvVar3 = (void *)piVar11[6];
LAB_08103711:
            free(pvVar3);
            goto LAB_08103020;
          }
          piVar2 = (int *)piVar11[6];
          piVar2[iVar8] = 0;
LAB_081036c8:
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      goto switchD_08102fd0_caseD_d;
    }
    break;
  case (int *)0x16:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[2] != 0) {
      iVar5 = goastrdup(param_4[2],piVar9,param_8,ppiVar12);
      piVar11[2] = iVar5;
      if (iVar5 == 0) break;
    }
    iVar5 = param_4[3];
    goto LAB_08103266;
  case (int *)0x17:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[2] != 0) {
      iVar5 = goastrdup(param_4[2],piVar9,param_8,ppiVar12);
      piVar11[2] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[3] != 0) {
      iVar5 = goastrdup(param_4[3],piVar9,param_8,ppiVar12);
      piVar11[3] = iVar5;
      if (iVar5 == 0) break;
    }
    iVar5 = param_4[4];
LAB_081030d6:
    piVar2 = (int *)0x0;
    if (iVar5 == 0) goto switchD_08102fd0_caseD_d;
    piVar2 = (int *)goastrdup(iVar5);
    piVar11[4] = (int)piVar2;
    goto LAB_08103015;
  case (int *)0x19:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[3] == 0) {
      piVar11[3] = 0;
      piVar2 = (int *)0x0;
      goto switchD_08102fd0_caseD_d;
    }
    piVar2 = malloc(param_4[2] << 2);
    piVar11[3] = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      iVar8 = 0;
      iVar5 = param_4[2];
      if (0 < iVar5) {
        do {
          iVar4 = *(int *)(param_4[3] + iVar8 * 4);
          if (iVar4 != 0) {
            iVar4 = goastrdup(iVar4);
            iVar5 = piVar11[3];
            *(int *)(iVar5 + iVar8 * 4) = iVar4;
            if (iVar4 != 0) {
              iVar5 = param_4[2];
              piVar2 = param_4;
              goto LAB_081038c4;
            }
            iVar8 = iVar8 + -1;
            if (-1 < iVar8) {
              while( true ) {
                free(*(void **)(iVar5 + iVar8 * 4));
                iVar8 = iVar8 + -1;
                if (iVar8 < 0) break;
                iVar5 = piVar11[3];
              }
            }
LAB_08103906:
            pvVar3 = (void *)piVar11[3];
            goto LAB_08103711;
          }
          piVar2 = (int *)piVar11[3];
          piVar2[iVar8] = 0;
LAB_081038c4:
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      goto switchD_08102fd0_caseD_d;
    }
    break;
  case (int *)0x1a:
LAB_0810304e:
    iVar5 = param_4[1];
LAB_08103054:
    piVar2 = (int *)0x0;
    if (iVar5 == 0) goto switchD_08102fd0_caseD_d;
    piVar2 = (int *)goastrdup(iVar5,piVar9,param_8,ppiVar12);
    piVar11[1] = (int)piVar2;
    goto LAB_08103015;
  case (int *)0x1c:
    if (*param_4 != 0) {
      iVar5 = goastrdup(*param_4,piVar9,param_8,ppiVar12);
      *piVar11 = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[2] == 0) {
      uVar6 = param_4[1];
      piVar11[2] = 0;
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = malloc(param_4[1] << 2);
      piVar11[2] = (int)piVar2;
      if (piVar2 == (int *)0x0) break;
      iVar5 = 0;
      uVar6 = param_4[1];
      if (0 < (int)uVar6) {
        do {
          iVar8 = *(int *)(param_4[2] + iVar5 * 4);
          if (iVar8 != 0) {
            iVar4 = goastrdup(iVar8);
            iVar8 = piVar11[2];
            *(int *)(iVar8 + iVar5 * 4) = iVar4;
            if (iVar4 != 0) {
              uVar6 = param_4[1];
              piVar2 = param_4;
              goto LAB_081039e2;
            }
            iVar5 = iVar5 + -1;
            if (-1 < iVar5) {
              while( true ) {
                free(*(void **)(iVar8 + iVar5 * 4));
                iVar5 = iVar5 + -1;
                if (iVar5 < 0) break;
                iVar8 = piVar11[2];
              }
            }
            pvVar3 = (void *)piVar11[2];
            goto LAB_08103711;
          }
          piVar2 = (int *)piVar11[2];
          piVar2[iVar5] = 0;
LAB_081039e2:
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)uVar6);
      }
    }
    if ((int)uVar6 < 1) goto switchD_08102fd0_caseD_d;
    piVar2 = malloc(uVar6 * 4);
    piVar11[3] = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      piVar9 = (int *)param_4[3];
      piVar11 = piVar2;
      for (uVar6 = uVar6 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar11 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 1;
      }
      goto switchD_08102fd0_caseD_d;
    }
    break;
  case (int *)0x1d:
    if (*param_4 != 0) {
      iVar5 = goastrdup(*param_4,piVar9,param_8,ppiVar12);
      *piVar11 = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
LAB_08103256:
    if (param_4[2] != 0) {
      iVar5 = goastrdup(param_4[2],piVar9,param_8,ppiVar12);
      piVar11[2] = iVar5;
LAB_0810328b:
      if (iVar5 == 0) break;
    }
LAB_08103260:
    iVar5 = param_4[3];
LAB_08103266:
    piVar2 = (int *)0x0;
    if (iVar5 == 0) goto switchD_08102fd0_caseD_d;
    piVar2 = (int *)goastrdup(iVar5,piVar9,param_8,ppiVar12);
    piVar11[3] = (int)piVar2;
    goto LAB_08103015;
  case (int *)0x1e:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[3] == 0) {
      piVar11[3] = 0;
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = malloc(param_4[2] << 2);
      piVar11[3] = (int)piVar2;
      if (piVar2 == (int *)0x0) break;
      iVar8 = 0;
      iVar5 = param_4[2];
      if (0 < iVar5) {
        do {
          iVar4 = *(int *)(param_4[3] + iVar8 * 4);
          if (iVar4 == 0) {
            piVar2 = (int *)piVar11[3];
            piVar2[iVar8] = 0;
          }
          else {
            iVar4 = goastrdup(iVar4);
            iVar5 = piVar11[3];
            *(int *)(iVar5 + iVar8 * 4) = iVar4;
            if (iVar4 == 0) {
              iVar8 = iVar8 + -1;
              if (-1 < iVar8) {
                while( true ) {
                  free(*(void **)(iVar5 + iVar8 * 4));
                  iVar8 = iVar8 + -1;
                  if (iVar8 < 0) break;
                  iVar5 = piVar11[3];
                }
              }
              goto LAB_08103906;
            }
            iVar5 = param_4[2];
            piVar2 = param_4;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
    }
    if (param_4[4] == 0) {
      piVar11[4] = 0;
      goto switchD_08102fd0_caseD_d;
    }
    pvVar3 = malloc(param_4[2] << 2);
    piVar11[4] = (int)pvVar3;
    if (pvVar3 != (void *)0x0) {
      iVar8 = 0;
      iVar5 = param_4[2];
      piVar2 = param_4;
      if (0 < iVar5) {
        do {
          iVar4 = *(int *)(param_4[4] + iVar8 * 4);
          if (iVar4 != 0) {
            iVar4 = goastrdup(iVar4);
            iVar5 = piVar11[4];
            *(int *)(iVar5 + iVar8 * 4) = iVar4;
            if (iVar4 != 0) {
              iVar5 = param_4[2];
              piVar2 = param_4;
              goto LAB_08103b23;
            }
            iVar8 = iVar8 + -1;
            if (-1 < iVar8) {
              while( true ) {
                free(*(void **)(iVar5 + iVar8 * 4));
                iVar8 = iVar8 + -1;
                if (iVar8 < 0) break;
                iVar5 = piVar11[4];
              }
            }
LAB_08103b65:
            pvVar3 = (void *)piVar11[4];
            goto LAB_08103711;
          }
          piVar2 = (int *)piVar11[4];
          piVar2[iVar8] = 0;
LAB_08103b23:
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      goto switchD_08102fd0_caseD_d;
    }
    break;
  case (int *)0x1f:
    if (param_4[1] != 0) {
      iVar5 = goastrdup(param_4[1],piVar9,param_8,ppiVar12);
      piVar11[1] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[2] != 0) {
      iVar5 = goastrdup(param_4[2],piVar9,param_8,ppiVar12);
      piVar11[2] = iVar5;
      if (iVar5 == 0) break;
    }
    if (param_4[4] == 0) {
      piVar11[4] = 0;
    }
    else {
      pvVar3 = malloc(param_4[3] << 2);
      piVar11[4] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) break;
      iVar8 = 0;
      iVar5 = param_4[3];
      if (0 < iVar5) {
        do {
          iVar4 = *(int *)(param_4[4] + iVar8 * 4);
          if (iVar4 == 0) {
            *(undefined4 *)(piVar11[4] + iVar8 * 4) = 0;
          }
          else {
            iVar4 = goastrdup(iVar4);
            iVar5 = piVar11[4];
            *(int *)(iVar5 + iVar8 * 4) = iVar4;
            if (iVar4 == 0) {
              iVar8 = iVar8 + -1;
              if (-1 < iVar8) {
                while( true ) {
                  free(*(void **)(iVar5 + iVar8 * 4));
                  iVar8 = iVar8 + -1;
                  if (iVar8 < 0) break;
                  iVar5 = piVar11[4];
                }
              }
              goto LAB_08103b65;
            }
            iVar5 = param_4[3];
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
    }
    if (param_4[5] == 0) {
      piVar11[5] = 0;
      piVar2 = (int *)0x0;
      goto switchD_08102fd0_caseD_d;
    }
    pvVar3 = malloc(param_4[3] << 2);
    piVar11[5] = (int)pvVar3;
    if (pvVar3 != (void *)0x0) {
      iVar8 = 0;
      iVar5 = param_4[3];
      piVar2 = param_4;
      if (0 < iVar5) {
        do {
          iVar4 = *(int *)(param_4[5] + iVar8 * 4);
          if (iVar4 != 0) {
            iVar4 = goastrdup(iVar4);
            iVar5 = piVar11[5];
            *(int *)(iVar5 + iVar8 * 4) = iVar4;
            if (iVar4 != 0) {
              iVar5 = param_4[3];
              piVar2 = param_4;
              goto LAB_08103cb1;
            }
            iVar8 = iVar8 + -1;
            if (-1 < iVar8) {
              while( true ) {
                free(*(void **)(iVar5 + iVar8 * 4));
                iVar8 = iVar8 + -1;
                if (iVar8 < 0) break;
                iVar5 = piVar11[5];
              }
            }
            pvVar3 = (void *)piVar11[5];
            goto LAB_08103711;
          }
          piVar2 = (int *)piVar11[5];
          piVar2[iVar8] = 0;
LAB_08103cb1:
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      goto switchD_08102fd0_caseD_d;
    }
  }
LAB_08103020:
  free(piVar11);
  piVar9 = local_28;
LAB_0810302a:
  free(piVar9);
  return 0;
}

