/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::setArea
 * Entry: 00304c10
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::setArea(float, float, float, float, float) */

void __thiscall
dice::ref2::geom::HeightMap::setArea
          (HeightMap *this,float param_1,float param_2,float param_3,float param_4,float param_5)

{
  uint uVar1;
  bool bVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined2 *puVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  
  uVar7 = (int)param_1 & *(uint *)(this + 0x28);
  uVar4 = (ulonglong)uVar7;
  uVar1 = (int)param_2 & *(uint *)(this + 0x28);
  if ((float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0) + param_3 <=
      (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x1c) ^ 0x80000000) - 4503601774854144.0)
     ) {
    uVar7 = 0;
    while ((float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0) < param_4)
    {
      uVar6 = 0;
      lVar5 = (ulonglong)*(uint *)(this + 0x2c) +
              (uVar4 + ((*(uint *)(this + 0x28) & uVar7 + uVar1) << (*(uint *)(this + 0x24) & 0x3f))
              & 0x7fffffff) * 2;
      while ((float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0) < param_3
            ) {
        uVar6 = uVar6 + 1;
        *(undefined2 *)lVar5 = (short)(int)param_5;
        lVar5 = lVar5 + 2;
      }
      uVar7 = uVar7 + 1;
    }
  }
  else {
    uVar7 = 0;
    while ((float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0) < param_4)
    {
      uVar6 = uVar7 + uVar1;
      lVar5 = 0;
      lVar10 = *(uint *)(this + 0x1c) - uVar4;
      uVar11 = (uint)lVar10;
      lVar8 = (ulonglong)*(uint *)(this + 0x2c) +
              (uVar4 + ((*(uint *)(this + 0x28) & uVar6) << (*(uint *)(this + 0x24) & 0x3f)) &
              0x7fffffff) * 2;
      if (0 < (int)uVar11) {
        if (8 < (int)uVar11) {
          bVar2 = false;
          if ((-1 < (int)uVar11) && ((int)uVar11 < 0x7fffffff)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar12 = (ulonglong)(lVar10 + -1 << 0x20) >> 0x23;
            if (0 < (int)(uVar11 - 8)) {
              do {
                lVar5 = lVar5 + 8;
                uVar3 = (undefined2)(int)param_5;
                puVar9 = (undefined2 *)lVar8;
                *puVar9 = uVar3;
                puVar9[1] = uVar3;
                puVar9[2] = uVar3;
                puVar9[3] = uVar3;
                puVar9[4] = uVar3;
                puVar9[5] = uVar3;
                puVar9[6] = uVar3;
                puVar9[7] = uVar3;
                lVar8 = lVar8 + 0x10;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
          }
        }
        lVar10 = lVar10 - lVar5;
        if ((int)lVar5 < (int)uVar11) {
          do {
            *(undefined2 *)lVar8 = (short)(int)param_5;
            lVar8 = lVar8 + 2;
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
        }
      }
      lVar5 = 0;
      puVar9 = (undefined2 *)
               (*(int *)(this + 0x2c) +
               ((*(uint *)(this + 0x28) & uVar6) << (*(uint *)(this + 0x24) & 0x3f)) * 2);
      uVar6 = (uint)(param_3 -
                    (float)((double)CONCAT44(0x43300000,uVar11 ^ 0x80000000) - 4503601774854144.0));
      if (0 < (int)uVar6) {
        if (8 < (int)uVar6) {
          bVar2 = false;
          if ((-1 < (int)uVar6) && ((int)uVar6 < 0x7fffffff)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar12 = ((ulonglong)uVar6 - 1 << 0x20) >> 0x23;
            if (0 < (int)(uVar6 - 8)) {
              do {
                lVar5 = lVar5 + 8;
                uVar3 = (undefined2)(int)param_5;
                *puVar9 = uVar3;
                puVar9[1] = uVar3;
                puVar9[2] = uVar3;
                puVar9[3] = uVar3;
                puVar9[4] = uVar3;
                puVar9[5] = uVar3;
                puVar9[6] = uVar3;
                puVar9[7] = uVar3;
                puVar9 = puVar9 + 8;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
          }
        }
        lVar10 = (ulonglong)uVar6 - lVar5;
        if ((int)lVar5 < (int)uVar6) {
          do {
            *puVar9 = (short)(int)param_5;
            puVar9 = puVar9 + 1;
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
        }
      }
      uVar7 = uVar7 + 1;
    }
  }
  return;
}


