// Original: ciFreeCallbackData
// Cleaned: ciFreeCallbackData
// Address: 0x08102B30


void ciFreeCallbackData(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  
  switch(*param_1) {
  case 0:
  case 1:
  case 0xc:
    pvVar5 = *(void **)param_1[2];
    break;
  case 2:
  case 3:
  case 6:
  case 9:
  case 10:
  case 0xb:
    puVar2 = (undefined4 *)param_1[2];
    free((void *)*puVar2);
    pvVar5 = (void *)puVar2[1];
    break;
  case 4:
  case 5:
  case 8:
    puVar2 = (undefined4 *)param_1[2];
    free((void *)*puVar2);
    goto LAB_08102b9a;
  case 7:
    puVar2 = (undefined4 *)param_1[2];
    free((void *)*puVar2);
    pvVar5 = (void *)puVar2[1];
    goto LAB_08102b5d;
  default:
    goto switchD_08102b43_caseD_d;
  case 0xe:
    puVar2 = (undefined4 *)param_1[2];
    goto LAB_08102bce;
  case 0xf:
    puVar2 = (undefined4 *)param_1[2];
    iVar3 = 0;
    if (0 < (int)puVar2[1]) {
      do {
        free(*(void **)(puVar2[2] + iVar3 * 4));
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        free(*(void **)(puVar2[3] + iVar4));
      } while (iVar3 < (int)puVar2[1]);
    }
    goto LAB_08102bea;
  case 0x10:
    pvVar5 = *(void **)(param_1[2] + 8);
    break;
  case 0x11:
  case 0x12:
  case 0x18:
  case 0x1b:
    puVar2 = (undefined4 *)param_1[2];
LAB_08102b9a:
    free((void *)puVar2[1]);
    pvVar5 = (void *)puVar2[2];
    break;
  case 0x13:
    puVar2 = (undefined4 *)param_1[2];
    pvVar5 = (void *)puVar2[1];
    goto LAB_08102bd2;
  case 0x14:
    iVar3 = param_1[2];
    iVar4 = 0;
    free(*(void **)(iVar3 + 4));
    if (0 < *(int *)(iVar3 + 8)) {
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        free(*(void **)(*(int *)(iVar3 + 0xc) + iVar1));
      } while (iVar4 < *(int *)(iVar3 + 8));
    }
    free(*(void **)(iVar3 + 0xc));
    pvVar5 = *(void **)(iVar3 + 0x10);
    break;
  case 0x15:
    iVar3 = param_1[2];
    iVar4 = 0;
    free(*(void **)(iVar3 + 4));
    free(*(void **)(iVar3 + 8));
    free(*(void **)(iVar3 + 0xc));
    free(*(void **)(iVar3 + 0x10));
    if (0 < *(int *)(iVar3 + 0x14)) {
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        free(*(void **)(*(int *)(iVar3 + 0x18) + iVar1));
      } while (iVar4 < *(int *)(iVar3 + 0x14));
    }
    pvVar5 = *(void **)(iVar3 + 0x18);
    break;
  case 0x16:
    puVar2 = (undefined4 *)param_1[2];
    goto LAB_08102cea;
  case 0x17:
    puVar2 = (undefined4 *)param_1[2];
    free((void *)puVar2[1]);
LAB_08102bea:
    pvVar5 = (void *)puVar2[2];
LAB_08102b5d:
    free(pvVar5);
LAB_08102b63:
    free((void *)puVar2[3]);
    pvVar5 = (void *)puVar2[4];
    break;
  case 0x19:
    puVar2 = (undefined4 *)param_1[2];
    iVar3 = 0;
    free((void *)puVar2[1]);
    if (0 < (int)puVar2[2]) {
      do {
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        free(*(void **)(puVar2[3] + iVar4));
      } while (iVar3 < (int)puVar2[2]);
    }
    goto LAB_08102d2a;
  case 0x1a:
    pvVar5 = *(void **)(param_1[2] + 4);
    break;
  case 0x1c:
    puVar2 = (undefined4 *)param_1[2];
    iVar3 = 0;
    free((void *)*puVar2);
    if (0 < (int)puVar2[1]) {
      do {
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        free(*(void **)(puVar2[2] + iVar4));
      } while (iVar3 < (int)puVar2[1]);
    }
    free((void *)puVar2[2]);
LAB_08102d2a:
    pvVar5 = (void *)puVar2[3];
    break;
  case 0x1d:
    puVar2 = (undefined4 *)param_1[2];
    free((void *)*puVar2);
LAB_08102cea:
    free((void *)puVar2[1]);
LAB_08102bce:
    pvVar5 = (void *)puVar2[2];
LAB_08102bd2:
    free(pvVar5);
    pvVar5 = (void *)puVar2[3];
    break;
  case 0x1e:
    puVar2 = (undefined4 *)param_1[2];
    iVar3 = 0;
    free((void *)puVar2[1]);
    if (0 < (int)puVar2[2]) {
      do {
        free(*(void **)(puVar2[3] + iVar3 * 4));
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        free(*(void **)(puVar2[4] + iVar4));
      } while (iVar3 < (int)puVar2[2]);
    }
    goto LAB_08102b63;
  case 0x1f:
    iVar3 = param_1[2];
    iVar4 = 0;
    free(*(void **)(iVar3 + 4));
    free(*(void **)(iVar3 + 8));
    if (0 < *(int *)(iVar3 + 0xc)) {
      do {
        free(*(void **)(*(int *)(iVar3 + 0x10) + iVar4 * 4));
        if (*(int *)(iVar3 + 0x14) != 0) {
          free(*(void **)(*(int *)(iVar3 + 0x14) + iVar4 * 4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar3 + 0xc));
    }
    free(*(void **)(iVar3 + 0x10));
    pvVar5 = *(void **)(iVar3 + 0x14);
  }
  free(pvVar5);
switchD_08102b43_caseD_d:
  free((void *)param_1[2]);
  return;
}

