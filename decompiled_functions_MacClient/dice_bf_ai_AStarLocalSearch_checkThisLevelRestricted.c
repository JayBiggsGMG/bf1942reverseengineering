/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::__checkThisLevelRestricted
 * Entry: 008d7b20
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::__checkThisLevelRestricted(dice::bf::ai::SearchNode const&, int,
   int) const */

undefined8 __thiscall
dice::bf::ai::AStarLocalSearch::__checkThisLevelRestricted
          (AStarLocalSearch *this,SearchNode *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fStack00000020;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  puVar3 = *(uint **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  if (uVar1 == 0) {
    iVar8 = *(int *)(param_1 + 8);
    *puVar3 = param_2 + *(int *)param_1;
    puVar3[1] = 0;
    puVar3[2] = param_3 + iVar8;
  }
  else {
    uVar2 = *(uint *)(param_1 + 8);
    uVar11 = ~((1 << (uVar1 & 0x3f)) - 1U);
    iVar8 = 1 << (uVar1 - 1 & 0x3f);
    *puVar3 = (uVar11 & *(uint *)param_1) + iVar8 + (param_2 << (uVar1 & 0x3f));
    puVar3[1] = 0;
    puVar3[2] = (uVar11 & uVar2) + iVar8 + (param_3 << (uVar1 & 0x3f));
  }
  bVar4 = false;
  if (((*puVar3 & ~MapPos::mMaskX) == 0) && ((puVar3[2] & ~MapPos::mMaskZ) == 0)) {
    bVar4 = true;
  }
  if (bVar4) {
    fStack00000020 = (float)param_2;
    piVar7 = (int *)LocalMap::getLevelMap(*(LocalMap **)(*(int *)(this + 0x18) + 0x34),uVar1);
    iVar8 = (**(code **)(*piVar7 + 0x10))(piVar7,puVar3);
    if (iVar8 == 0) {
      if (this[0xa0] != (AStarLocalSearch)0x0) {
        bVar5 = false;
        bVar4 = false;
        if ((*(int *)(this + 0x60) == *(int *)(this + 0x6c)) ||
           ((*(int *)(this + 0x60) <= (int)*puVar3 && ((int)*puVar3 < *(int *)(this + 0x6c))))) {
          bVar4 = true;
        }
        if (bVar4) {
          bVar4 = false;
          if ((*(int *)(this + 0x68) == *(int *)(this + 0x74)) ||
             ((*(int *)(this + 0x68) <= (int)puVar3[2] && ((int)puVar3[2] < *(int *)(this + 0x74))))
             ) {
            bVar4 = true;
          }
          if (bVar4) {
            bVar5 = true;
          }
        }
        if (!bVar5) {
          return 0;
        }
      }
      piVar7 = *(int **)(this + 0xb4);
      piVar12 = piVar7 + *(int *)(this + 0xb8) * 4;
      do {
        if (piVar7 == piVar12) {
          fStack00000020 = *(float *)(param_1 + 4);
          dVar13 = (double)(**(code **)(*ref2::geom::terrainBase + 0x54))
                                     ((double)(float)((double)CONCAT44(0x43300000,
                                                                       *puVar3 ^ 0x80000000) -
                                                     4503601774854144.0),
                                      (double)(float)((double)CONCAT44(0x43300000,
                                                                       puVar3[2] ^ 0x80000000) -
                                                     4503601774854144.0));
          puVar3[1] = (uint)(float)dVar13;
          dVar14 = (double)_fabs(0);
          dVar15 = (double)(float)(1.0 - (double)(float)dVar14);
          dVar13 = (double)_fabs((double)(fStack00000020 - (float)dVar13),0x3ff0000000000000,
                                 (double)(float)dVar14);
          dVar13 = (double)_round((double)(((float)(dVar15 * dVar15) * 7.0 + (float)dVar13 * 3.0) *
                                          16.0));
          fStack00000020 = (float)(int)dVar13;
          *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
               (float)((double)CONCAT44(0x43300000,
                                        (int)fStack00000020 +
                                        ((1 << (uVar1 & 0x3f)) +
                                        *(int *)(*(int *)(*(int *)(this + 0x18) + 0x3c) + uVar1 * 4)
                                        ) * 0x10) - 4503599627370496.0);
          iVar8 = (**(code **)(*(int *)this + 0xc))
                            (this,*(undefined4 *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4)
                            );
          *(int *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0x10) = iVar8 << 4;
          *(uint *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = uVar1;
          *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
          return 1;
        }
        iVar8 = piVar7[2];
        iVar9 = _abs(*piVar7 - *puVar3);
        if (iVar9 < iVar8) {
          iVar10 = _abs(piVar7[1] - puVar3[2]);
          if (iVar8 <= iVar10) goto LAB_008d7d14;
          uVar6 = (ulonglong)(uint)piVar7[3] ^ (longlong)iVar9 + (longlong)iVar10;
          uVar6 = ((longlong)((int)uVar6 >> 1) - (uVar6 & (uint)piVar7[3]) << 0x20) >> 0x3f;
        }
        else {
LAB_008d7d14:
          uVar6 = 0;
        }
        if (uVar6 != 0) {
          return 0;
        }
        piVar7 = piVar7 + 4;
      } while( true );
    }
  }
  return 0;
}


