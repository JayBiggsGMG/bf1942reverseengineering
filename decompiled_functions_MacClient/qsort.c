/*
 * Program: Battlefield 1942
 * Function: _qsort
 * Entry: 007989cc
 * Naming: semantic
 */


void _qsort(void *param_1,size_t param_2,size_t param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  int iVar13;
  
  if (param_2 < 2) {
    return;
  }
  uVar7 = (param_2 >> 1) + 1;
  iVar13 = uVar7 * param_3;
  pvVar9 = (void *)((int)param_1 + param_3 * (param_2 >> 1));
  pvVar10 = (void *)((int)param_1 + param_3 * (param_2 - 1));
  do {
    if (uVar7 < 2) {
      puVar5 = (undefined1 *)((int)pvVar10 + -1);
      puVar3 = (undefined1 *)((int)pvVar9 + -1);
      iVar2 = param_3 + 1;
      while (iVar2 = iVar2 + -1, iVar2 != 0) {
        uVar1 = puVar3[1];
        puVar3 = puVar3 + 1;
        *puVar3 = puVar5[1];
        puVar5 = puVar5 + 1;
        *puVar5 = uVar1;
      }
      param_2 = param_2 - 1;
      if (param_2 == 1) {
        return;
      }
      pvVar10 = (void *)((int)pvVar10 - param_3);
    }
    else {
      iVar13 = iVar13 - param_3;
      pvVar9 = (void *)((int)pvVar9 - param_3);
      uVar7 = uVar7 - 1;
    }
    pvVar12 = (void *)((int)param_1 + iVar13 + param_3 + (param_3 & 0x7fffffff) * -2);
    uVar8 = uVar7;
    while (uVar8 << 1 <= param_2) {
      uVar8 = uVar8 * 2;
      pvVar11 = (void *)((int)param_1 + param_3 * (uVar8 - 1));
      if (uVar8 < param_2) {
        iVar2 = (*(code *)param_4)(pvVar11,(void *)((int)pvVar11 + param_3));
        if (iVar2 < 0) {
          uVar8 = uVar8 + 1;
          pvVar11 = (void *)((int)pvVar11 + param_3);
        }
      }
      iVar2 = (*(code *)param_4)(pvVar12,pvVar11);
      if (-1 < iVar2) break;
      iVar6 = (int)pvVar11 + -1;
      iVar4 = (int)pvVar12 + -1;
      iVar2 = param_3 + 1;
      while (iVar2 = iVar2 + -1, pvVar12 = pvVar11, iVar2 != 0) {
        uVar1 = *(undefined1 *)(iVar4 + 1);
        *(undefined1 *)(iVar4 + 1) = *(undefined1 *)(iVar6 + 1);
        iVar4 = iVar4 + 1;
        *(undefined1 *)(iVar6 + 1) = uVar1;
        iVar6 = iVar6 + 1;
      }
    }
  } while( true );
}


