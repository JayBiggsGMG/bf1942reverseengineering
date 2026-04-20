// Original: ciFinishFilter
// Cleaned: ciFinishFilter
// Address: 0x08105340


void ciFinishFilter(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar5 = *param_2;
  if (iVar5 == 0) {
    iVar5 = param_2[7];
    if (param_2[5] != 0) {
      ciAddCallback_(param_1,0xf,param_2[5],param_3,param_2[6],param_2[8],0,0x14);
    }
    iVar3 = 0;
    if (0 < *(int *)(iVar5 + 4)) {
      do {
        free(*(void **)(*(int *)(iVar5 + 8) + iVar3 * 4));
        iVar7 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        free(*(void **)(*(int *)(iVar5 + 0x10) + iVar7));
      } while (iVar3 < *(int *)(iVar5 + 4));
    }
    free(*(void **)(iVar5 + 8));
    pvVar4 = *(void **)(iVar5 + 0x10);
LAB_08105380:
    free(pvVar4);
    pvVar4 = *(void **)(iVar5 + 0xc);
LAB_0810538b:
    free(pvVar4);
  }
  else {
    if (iVar5 == 1) {
      iVar5 = param_2[4];
      if (iVar5 == 0) goto LAB_08105393;
      uVar9 = 0xc;
      uVar8 = 0;
      iVar3 = param_2[8];
      iVar7 = param_2[6];
      uVar6 = 0x10;
    }
    else if (iVar5 == 2) {
      iVar5 = param_2[4];
      uVar8 = *(undefined4 *)(param_3 + 4);
      if (iVar5 == 0) goto LAB_08105393;
      uVar9 = 0xc;
      iVar3 = param_2[8];
      iVar7 = param_2[6];
      uVar6 = 0x11;
    }
    else {
      if (iVar5 == 3) {
        iVar5 = param_2[7];
        if (param_2[4] != 0) {
          ciAddCallback_(param_1,0x14,param_2[4],param_3,param_2[6],param_2[8],0,0x14);
        }
        if (0 < *(int *)(iVar5 + 4)) {
          iVar3 = 0;
          do {
            iVar7 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            free(*(void **)(*(int *)(iVar5 + 8) + iVar7));
          } while (iVar3 < *(int *)(iVar5 + 4));
        }
LAB_08105484:
        pvVar4 = *(void **)(iVar5 + 8);
        goto LAB_08105380;
      }
      if (iVar5 == 4) {
        puVar1 = (undefined4 *)param_2[7];
        if (param_2[4] != 0) {
          ciAddCallback_(param_1,0x15,param_2[4],param_3,param_2[6],param_2[8],0,0x1c);
        }
        iVar5 = 0;
        if (0 < (int)puVar1[3]) {
          do {
            iVar3 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            free(*(void **)(puVar1[4] + iVar3));
          } while (iVar5 < (int)puVar1[3]);
        }
        free((void *)puVar1[4]);
        free((void *)puVar1[1]);
        free((void *)puVar1[2]);
        pvVar4 = (void *)*puVar1;
        goto LAB_0810538b;
      }
      if (iVar5 == 10) {
        iVar5 = param_2[4];
        if (iVar5 == 0) goto LAB_08105393;
        uVar9 = 0x10;
        uVar8 = 0;
        iVar3 = param_2[8];
        iVar7 = param_2[6];
        uVar6 = 0x16;
      }
      else if (iVar5 == 0xb) {
        iVar5 = param_2[4];
        if (iVar5 == 0) goto LAB_08105393;
        uVar9 = 0x10;
        uVar8 = 0;
        iVar3 = param_2[8];
        iVar7 = param_2[6];
        uVar6 = 0x17;
      }
      else if (iVar5 == 5) {
        iVar5 = param_2[4];
        if (iVar5 == 0) goto LAB_08105393;
        uVar9 = 0xc;
        uVar8 = 0;
        iVar3 = param_2[8];
        iVar7 = param_2[6];
        uVar6 = 0x12;
      }
      else {
        if (iVar5 != 6) {
          if (iVar5 == 7) {
            pvVar4 = *(void **)param_2[7];
          }
          else {
            if (iVar5 == 8) {
              piVar2 = (int *)param_2[7];
              if (param_2[4] != 0) {
                ciAddCallback_(param_1,0x19,param_2[4],param_3,param_2[6],param_2[8],0,0x10);
              }
              iVar5 = 0;
              if (0 < *piVar2) {
                do {
                  iVar3 = iVar5 * 4;
                  iVar5 = iVar5 + 1;
                  free(*(void **)(piVar2[1] + iVar3));
                } while (iVar5 < *piVar2);
              }
              goto LAB_08105393;
            }
            if (iVar5 == 9) {
              iVar5 = param_2[4];
              if (iVar5 == 0) goto LAB_08105393;
              uVar9 = 0xc;
              uVar8 = 0;
              iVar3 = param_2[8];
              iVar7 = param_2[6];
              uVar6 = 0x1b;
              goto LAB_081055ca;
            }
            if (iVar5 == 0xc) {
              piVar2 = (int *)param_2[7];
              if (param_2[4] != 0) {
                ciAddCallback_(param_1,0x1e,param_2[4],param_3,param_2[6],param_2[8],0,0x14);
              }
              iVar5 = 0;
              if (0 < *piVar2) {
                do {
                  iVar3 = iVar5 * 4;
                  iVar5 = iVar5 + 1;
                  free(*(void **)(piVar2[1] + iVar3));
                } while (iVar5 < *piVar2);
              }
            }
            else if (iVar5 == 0xd) {
              piVar2 = (int *)param_2[7];
              if (param_2[4] != 0) {
                ciAddCallback_(param_1,0x1f,param_2[4],param_3,param_2[6],param_2[8],0,0x18);
              }
              iVar5 = 0;
              if (0 < *piVar2) {
                do {
                  iVar3 = iVar5 * 4;
                  iVar5 = iVar5 + 1;
                  free(*(void **)(piVar2[1] + iVar3));
                } while (iVar5 < *piVar2);
              }
            }
            else {
              if (iVar5 != 0xe) {
                if (iVar5 != 0xf) goto LAB_08105393;
                iVar5 = param_2[7];
                if (param_2[4] != 0) {
                  ciAddCallback_(param_1,0x1c,param_2[4],param_3,param_2[6],param_2[8],0,0x10);
                }
                iVar3 = 0;
                if (0 < *(int *)(iVar5 + 4)) {
                  do {
                    iVar7 = iVar3 * 4;
                    iVar3 = iVar3 + 1;
                    free(*(void **)(*(int *)(iVar5 + 8) + iVar7));
                  } while (iVar3 < *(int *)(iVar5 + 4));
                }
                goto LAB_08105484;
              }
              piVar2 = (int *)param_2[7];
              if (param_2[4] != 0) {
                ciAddCallback_(param_1,0x1f,param_2[4],param_3,param_2[6],param_2[8],0,0x18);
              }
              iVar5 = 0;
              if (0 < *piVar2) {
                do {
                  iVar3 = iVar5 * 4;
                  iVar5 = iVar5 + 1;
                  free(*(void **)(piVar2[1] + iVar3));
                } while (iVar5 < *piVar2);
              }
            }
            pvVar4 = (void *)piVar2[1];
          }
          goto LAB_0810538b;
        }
        iVar5 = param_2[4];
        if (iVar5 == 0) goto LAB_08105393;
        uVar9 = 0x10;
        uVar8 = 0;
        iVar3 = param_2[8];
        iVar7 = param_2[6];
        uVar6 = 0x18;
      }
    }
LAB_081055ca:
    ciAddCallback_(param_1,uVar6,iVar5,param_3,iVar7,iVar3,uVar8,uVar9);
  }
LAB_08105393:
  ciRemoveFilter();
  return;
}

