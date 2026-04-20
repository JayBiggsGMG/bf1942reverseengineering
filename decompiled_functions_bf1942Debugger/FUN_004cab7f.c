/*
 * Program: BF1942_r.exe
 * Function: FUN_004cab7f
 * Entry: 004cab7f
 * Naming: address-based
 */


void FUN_004cab7f(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  void *pvVar3;
  int local_8;
  
  switch(*unaff_EDI) {
  case 0:
  case 1:
  case 0xc:
    pvVar3 = *(void **)unaff_EDI[2];
    break;
  case 2:
  case 3:
  case 6:
  case 9:
  case 10:
  case 0xb:
    puVar1 = (undefined4 *)unaff_EDI[2];
    free((void *)*puVar1);
    pvVar3 = (void *)puVar1[1];
    goto LAB_004cae05;
  case 4:
  case 5:
  case 8:
    puVar1 = (undefined4 *)unaff_EDI[2];
    free((void *)*puVar1);
    free((void *)puVar1[1]);
    pvVar3 = (void *)puVar1[2];
    goto LAB_004cabb6;
  case 7:
    puVar1 = (undefined4 *)unaff_EDI[2];
    free((void *)*puVar1);
    pvVar3 = (void *)puVar1[1];
    goto LAB_004cabca;
  case 0xd:
    goto switchD_004cab96_caseD_d;
  case 0xe:
    puVar1 = (undefined4 *)unaff_EDI[2];
    goto LAB_004cad57;
  case 0xf:
    iVar2 = unaff_EDI[2];
    local_8 = 0;
    if (0 < *(int *)(iVar2 + 4)) {
      do {
        free(*(void **)(*(int *)(iVar2 + 8) + local_8 * 4));
        free(*(void **)(*(int *)(iVar2 + 0xc) + local_8 * 4));
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(iVar2 + 4));
    }
    free(*(void **)(iVar2 + 8));
    free(*(void **)(iVar2 + 0xc));
    pvVar3 = *(void **)(iVar2 + 0x10);
    goto LAB_004cabb6;
  case 0x10:
    pvVar3 = *(void **)(unaff_EDI[2] + 8);
    break;
  case 0x11:
  case 0x12:
  case 0x18:
  case 0x1b:
    iVar2 = unaff_EDI[2];
    free(*(void **)(iVar2 + 4));
    pvVar3 = *(void **)(iVar2 + 8);
    goto LAB_004cae05;
  case 0x13:
    puVar1 = (undefined4 *)unaff_EDI[2];
    pvVar3 = (void *)puVar1[1];
    goto LAB_004cad5a;
  case 0x14:
    iVar2 = unaff_EDI[2];
    free(*(void **)(iVar2 + 4));
    local_8 = 0;
    if (0 < *(int *)(iVar2 + 8)) {
      do {
        free(*(void **)(*(int *)(iVar2 + 0xc) + local_8 * 4));
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(iVar2 + 8));
    }
    goto LAB_004cadb3;
  case 0x15:
    iVar2 = unaff_EDI[2];
    free(*(void **)(iVar2 + 4));
    free(*(void **)(iVar2 + 8));
    free(*(void **)(iVar2 + 0xc));
    free(*(void **)(iVar2 + 0x10));
    local_8 = 0;
    if (0 < *(int *)(iVar2 + 0x14)) {
      do {
        free(*(void **)(*(int *)(iVar2 + 0x18) + local_8 * 4));
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(iVar2 + 0x14));
    }
    pvVar3 = *(void **)(iVar2 + 0x18);
    break;
  case 0x16:
    iVar2 = unaff_EDI[2];
    free(*(void **)(iVar2 + 4));
    free(*(void **)(iVar2 + 8));
    pvVar3 = *(void **)(iVar2 + 0xc);
LAB_004cabb6:
    free(pvVar3);
    goto switchD_004cab96_caseD_d;
  case 0x17:
    puVar1 = (undefined4 *)unaff_EDI[2];
    free((void *)puVar1[1]);
    pvVar3 = (void *)puVar1[2];
LAB_004cabca:
    free(pvVar3);
    free((void *)puVar1[3]);
    pvVar3 = (void *)puVar1[4];
LAB_004cabd4:
    free(pvVar3);
    goto switchD_004cab96_caseD_d;
  case 0x19:
    iVar2 = unaff_EDI[2];
    free(*(void **)(iVar2 + 4));
    local_8 = 0;
    if (0 < *(int *)(iVar2 + 8)) {
      do {
        free(*(void **)(*(int *)(iVar2 + 0xc) + local_8 * 4));
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(iVar2 + 8));
    }
    pvVar3 = *(void **)(iVar2 + 0xc);
    break;
  case 0x1a:
    pvVar3 = *(void **)(unaff_EDI[2] + 4);
    break;
  case 0x1c:
    puVar1 = (undefined4 *)unaff_EDI[2];
    free((void *)*puVar1);
    local_8 = 0;
    if (0 < (int)puVar1[1]) {
      do {
        free(*(void **)(puVar1[2] + local_8 * 4));
        local_8 = local_8 + 1;
      } while (local_8 < (int)puVar1[1]);
    }
LAB_004cad57:
    pvVar3 = (void *)puVar1[2];
LAB_004cad5a:
    free(pvVar3);
    pvVar3 = (void *)puVar1[3];
    goto LAB_004cae05;
  case 0x1d:
    puVar1 = (undefined4 *)unaff_EDI[2];
    free((void *)*puVar1);
    free((void *)puVar1[1]);
    free((void *)puVar1[2]);
    pvVar3 = (void *)puVar1[3];
    goto LAB_004cabd4;
  case 0x1e:
    iVar2 = unaff_EDI[2];
    free(*(void **)(iVar2 + 4));
    local_8 = 0;
    if (0 < *(int *)(iVar2 + 8)) {
      do {
        free(*(void **)(*(int *)(iVar2 + 0xc) + local_8 * 4));
        free(*(void **)(*(int *)(iVar2 + 0x10) + local_8 * 4));
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(iVar2 + 8));
    }
LAB_004cadb3:
    free(*(void **)(iVar2 + 0xc));
    pvVar3 = *(void **)(iVar2 + 0x10);
    goto LAB_004cae05;
  case 0x1f:
    iVar2 = unaff_EDI[2];
    free(*(void **)(iVar2 + 4));
    free(*(void **)(iVar2 + 8));
    local_8 = 0;
    if (0 < *(int *)(iVar2 + 0xc)) {
      do {
        free(*(void **)(*(int *)(iVar2 + 0x10) + local_8 * 4));
        if (*(int *)(iVar2 + 0x14) != 0) {
          free(*(void **)(*(int *)(iVar2 + 0x14) + local_8 * 4));
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(iVar2 + 0xc));
    }
    free(*(void **)(iVar2 + 0x10));
    pvVar3 = *(void **)(iVar2 + 0x14);
LAB_004cae05:
    free(pvVar3);
    goto switchD_004cab96_caseD_d;
  default:
    goto switchD_004cab96_default;
  }
  free(pvVar3);
switchD_004cab96_caseD_d:
switchD_004cab96_default:
  free((void *)unaff_EDI[2]);
  return;
}


