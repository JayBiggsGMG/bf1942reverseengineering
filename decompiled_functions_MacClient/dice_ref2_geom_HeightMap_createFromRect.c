/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::createFromRect
 * Entry: 00305f24
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::createFromRect(int, int, int, int, dice::ref2::geom::HeightMap&) */

undefined8 __thiscall
dice::ref2::geom::HeightMap::createFromRect
          (HeightMap *this,int param_1,int param_2,int param_3,int param_4,HeightMap *param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  bool bVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  void *pvVar7;
  int iVar8;
  ulong uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  int local_30;
  int aiStack_2c [11];
  
  (**(code **)(*(int *)this + 0xc))();
  *(int *)(this + 0x1c) = param_3;
  *(int *)(this + 0x20) = param_4;
  checkFileSize(this,param_3 * param_4 * 2,&local_30,aiStack_2c);
  if (local_30 == *(int *)(this + 0x1c)) {
    pvVar7 = operator_new__(*(int *)(this + 0x1c) * *(int *)(this + 0x20) * 2);
    *(void **)(this + 0x2c) = pvVar7;
    if (pvVar7 == (void *)0x0) {
      uVar6 = 0;
    }
    else {
      for (iVar13 = 0; iVar13 < *(int *)(this + 0x20); iVar13 = iVar13 + 1) {
        iVar8 = (**(code **)(*(int *)param_5 + 0x14))(param_5);
        puVar11 = (undefined2 *)
                  (*(int *)(param_5 + 0x2c) + (param_1 + (iVar13 + param_2) * iVar8) * 2);
        puVar10 = (undefined2 *)(*(int *)(this + 0x2c) + iVar13 * *(int *)(this + 0x1c) * 2);
        lVar12 = 0;
        if (0 < param_3) {
          if (8 < param_3) {
            bVar3 = false;
            if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
              bVar3 = true;
            }
            if ((bVar3) &&
               (uVar14 = (ulonglong)((longlong)param_3 + -1 << 0x20) >> 0x23, 0 < param_3 + -8)) {
              do {
                lVar12 = lVar12 + 8;
                *puVar10 = *puVar11;
                puVar10[1] = puVar11[1];
                puVar10[2] = puVar11[2];
                puVar10[3] = puVar11[3];
                puVar10[4] = puVar11[4];
                puVar10[5] = puVar11[5];
                puVar10[6] = puVar11[6];
                puVar2 = puVar11 + 7;
                puVar11 = puVar11 + 8;
                puVar10[7] = *puVar2;
                puVar10 = puVar10 + 8;
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
            }
          }
          lVar4 = param_3 - lVar12;
          if ((int)lVar12 < param_3) {
            do {
              uVar1 = *puVar11;
              puVar11 = puVar11 + 1;
              *puVar10 = uVar1;
              puVar10 = puVar10 + 1;
              lVar4 = lVar4 + -1;
            } while (lVar4 != 0);
          }
        }
      }
      uVar5 = *(int *)(this + 0x1c) * *(int *)(this + 0x20);
      uVar9 = ((int)uVar5 >> 3) + (uint)((int)uVar5 < 0 && (uVar5 & 7) != 0);
      *(ulong *)(this + 0x14) = uVar9;
      pvVar7 = operator_new__(uVar9);
      *(void **)(this + 0x18) = pvVar7;
      if (pvVar7 == (void *)0x0) {
        (**(code **)(*(int *)this + 0xc))(this);
        *(undefined4 *)(this + 0x1c) = 0;
        *(undefined4 *)(this + 0x20) = 0;
      }
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


