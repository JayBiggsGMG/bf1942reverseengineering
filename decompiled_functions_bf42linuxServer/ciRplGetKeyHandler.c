// Original: ciRplGetKeyHandler
// Cleaned: ciRplGetKeyHandler
// Address: 0x08107C00


void ciRplGetKeyHandler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  void *local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_2 + 0x24) == 4) {
    iVar4 = *(int *)(param_2 + 0x20);
    local_2c = 0xc;
    uVar1 = *(undefined4 *)(iVar4 + 4);
    iVar8 = *(int *)(iVar4 + 0xc);
    local_28 = *(undefined4 *)(iVar4 + 8);
    local_24 = 0;
    iVar4 = ciFindFilter(param_1,1,&local_2c,local_28);
    if (iVar4 != 0) {
      piVar2 = *(int **)(iVar4 + 0x1c);
      iVar3 = *piVar2;
      __ptr = malloc(iVar3 * 4);
      if (__ptr != (void *)0x0) {
        iVar7 = 0;
        pvVar6 = __ptr;
        if (0 < iVar3) {
          do {
            iVar5 = ciParseValue(iVar8,&local_50,pvVar6,pvVar6);
            *(int *)((int)__ptr + iVar7 * 4) = iVar5;
            pvVar6 = (void *)0x0;
            if (iVar5 != 0) {
              iVar8 = iVar8 + (int)local_50;
              pvVar6 = local_50;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar3);
        }
        local_4c = 1;
        local_40 = piVar2[1];
        local_48 = uVar1;
        local_44 = iVar3;
        local_3c = __ptr;
        if (piVar2[2] == 0) {
          ciFinishFilter(param_1,iVar4,&local_4c,0);
        }
        else {
          ciAddCallback_(param_1,0x1e,*(undefined4 *)(iVar4 + 0x10),&local_4c,
                         *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x20),0,0x14);
        }
        iVar4 = 0;
        if (0 < iVar3) {
          do {
            iVar8 = iVar4 * 4;
            iVar4 = iVar4 + 1;
            free(*(void **)((int)__ptr + iVar8));
          } while (iVar4 < iVar3);
        }
        free(__ptr);
      }
    }
  }
  return;
}

