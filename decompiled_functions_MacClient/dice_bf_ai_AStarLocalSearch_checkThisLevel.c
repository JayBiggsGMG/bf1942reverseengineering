/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::__checkThisLevel
 * Entry: 008d6990
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::__checkThisLevel(dice::bf::ai::SearchNode const&, int, int) const
    */

undefined8 __thiscall
dice::bf::ai::AStarLocalSearch::__checkThisLevel
          (AStarLocalSearch *this,SearchNode *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float fStack00000020;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  puVar3 = *(uint **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  if (uVar1 == 0) {
    iVar7 = *(int *)(param_1 + 8);
    *puVar3 = param_2 + *(int *)param_1;
    puVar3[1] = 0;
    puVar3[2] = param_3 + iVar7;
  }
  else {
    uVar2 = *(uint *)(param_1 + 8);
    uVar8 = ~((1 << (uVar1 & 0x3f)) - 1U);
    iVar7 = 1 << (uVar1 - 1 & 0x3f);
    *puVar3 = (uVar8 & *(uint *)param_1) + iVar7 + (param_2 << (uVar1 & 0x3f));
    puVar3[1] = 0;
    puVar3[2] = (uVar8 & uVar2) + iVar7 + (param_3 << (uVar1 & 0x3f));
  }
  bVar4 = false;
  if (((*puVar3 & ~MapPos::mMaskX) == 0) && ((puVar3[2] & ~MapPos::mMaskZ) == 0)) {
    bVar4 = true;
  }
  if (bVar4) {
    fStack00000020 = (float)param_2;
    piVar6 = (int *)LocalMap::getLevelMap(*(LocalMap **)(*(int *)(this + 0x18) + 0x34),uVar1);
    iVar7 = (**(code **)(*piVar6 + 0x10))(piVar6,puVar3);
    if (iVar7 == 0) {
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
      fStack00000020 = *(float *)(param_1 + 4);
      dVar9 = (double)(**(code **)(*ref2::geom::terrainBase + 0x54))
                                ((double)(float)((double)CONCAT44(0x43300000,*puVar3 ^ 0x80000000) -
                                                4503601774854144.0),
                                 (double)(float)((double)CONCAT44(0x43300000,puVar3[2] ^ 0x80000000)
                                                - 4503601774854144.0));
      puVar3[1] = (uint)(float)dVar9;
      dVar10 = (double)_fabs(0);
      dVar11 = (double)(float)(1.0 - (double)(float)dVar10);
      dVar9 = (double)_fabs((double)(fStack00000020 - (float)dVar9),0x3ff0000000000000,
                            (double)(float)dVar10);
      dVar9 = (double)_round((double)(((float)(dVar11 * dVar11) * 7.0 + (float)dVar9 * 3.0) * 16.0))
      ;
      fStack00000020 = (float)(int)dVar9;
      *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
           (float)((double)CONCAT44(0x43300000,
                                    (int)fStack00000020 +
                                    ((1 << (uVar1 & 0x3f)) +
                                    *(int *)(*(int *)(*(int *)(this + 0x18) + 0x3c) + uVar1 * 4)) *
                                    0x10) - 4503599627370496.0);
      iVar7 = (**(code **)(*(int *)this + 0xc))
                        (this,*(undefined4 *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4));
      *(int *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0x10) = iVar7 << 4;
      *(uint *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = uVar1;
      *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
      return 1;
    }
  }
  return 0;
}


