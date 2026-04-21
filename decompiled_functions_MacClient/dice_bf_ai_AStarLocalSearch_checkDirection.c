/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::checkDirection
 * Entry: 008d5d3c
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::checkDirection(int, int) const */

void __thiscall
dice::bf::ai::AStarLocalSearch::checkDirection(AStarLocalSearch *this,int param_1,int param_2)

{
  MapPos *pMVar1;
  MapPos *this_00;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  LocalMap *this_01;
  int *piVar9;
  float *pfVar10;
  char cVar13;
  int iVar11;
  int iVar12;
  double dVar14;
  double dVar15;
  float fVar16;
  float local_b0;
  float local_ac;
  Vec3 aVStack_a8 [12];
  SearchNode aSStack_9c [12];
  int local_90;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  int iStack_54;
  
  pMVar1 = *(MapPos **)(this + 0xb0);
  this_00 = *(MapPos **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  local_b0 = (float)param_1;
  uVar3 = MapPos::getX(pMVar1);
  uVar3 = uVar3 & ~((1 << (*(uint *)(pMVar1 + 0xc) & 0x3f)) - 1U);
  uVar4 = MapPos::getZ(pMVar1);
  uVar4 = uVar4 & ~((1 << (*(uint *)(*(int *)(this + 0xb0) + 0xc) & 0x3f)) - 1U);
  uVar5 = Vehicle::getMaxSearchLevel(*(Vehicle **)(this + 0x18));
  do {
    fVar16 = local_b0;
    pMVar1 = *(MapPos **)(this + 0xb0);
    if (uVar5 <= *(uint *)(pMVar1 + 0xc)) {
      bVar2 = false;
LAB_008d6104:
      if (!bVar2) {
        pMVar1 = *(MapPos **)(this + 0xb0);
        cVar13 = __checkThisLevel(this,(SearchNode *)pMVar1,param_1,param_2);
        if (cVar13 == '\0') {
          uVar3 = *(uint *)(pMVar1 + 0xc);
          uVar4 = Vehicle::getMinSearchLevel(*(Vehicle **)(this + 0x18));
          if (uVar3 != uVar4) {
            SearchNode::SearchNode(aSStack_9c);
            local_90 = *(int *)(pMVar1 + 0xc) + -1;
            uVar6 = ~((1 << (uVar3 & 0x3f)) - 1U);
            uVar4 = MapPos::getZ(pMVar1);
            uVar5 = MapPos::getX(pMVar1);
            MapPos::set((MapPos *)aSStack_9c,
                        (uVar6 & uVar5) +
                        (param_1 << (uVar3 - 1 & 0x3f) & (-param_1 & ~param_1) >> 0x1f),0,
                        (uVar6 & uVar4) +
                        (param_2 << (uVar3 - 1 & 0x3f) & (-param_2 & ~param_2) >> 0x1f));
            __checkLowerLevel(this,aSStack_9c,param_1,param_2);
            if (param_2 < 1) {
              if (param_1 == 0) {
                iVar11 = 0;
              }
              else {
                iVar11 = _abs(param_1);
                iVar11 = iVar11 << (uVar3 - 1 & 0x3f);
              }
            }
            else {
              iVar11 = param_2 << (uVar3 - 1 & 0x3f);
            }
            if (param_1 < 1) {
              if (param_2 == 0) {
                iVar12 = 0;
              }
              else {
                iVar12 = _abs(param_2);
                iVar12 = iVar12 << (uVar3 - 1 & 0x3f);
              }
            }
            else {
              iVar12 = param_1 << (uVar3 - 1 & 0x3f);
            }
            uVar3 = MapPos::getZ(pMVar1);
            uVar4 = MapPos::getX(pMVar1);
            MapPos::set((MapPos *)aSStack_9c,(uVar6 & uVar4) + iVar12,0,(uVar6 & uVar3) + iVar11);
            __checkLowerLevel(this,aSStack_9c,param_1,param_2);
          }
        }
      }
      return;
    }
    if (((((int)local_b0 < 1) ||
         (uVar6 = MapPos::getX(pMVar1),
         uVar3 == (((int)fVar16 << (uVar5 & 0x3f)) + (uVar6 & ~((1 << (uVar5 & 0x3f)) - 1U))) -
                  (1 << (*(uint *)(pMVar1 + 0xc) & 0x3f)))) &&
        ((-1 < (int)fVar16 ||
         (uVar6 = MapPos::getX(pMVar1), uVar3 == (uVar6 & ~((1 << (uVar5 & 0x3f)) - 1U)))))) &&
       ((param_2 < 1 ||
        (uVar6 = MapPos::getZ(*(MapPos **)(this + 0xb0)),
        uVar4 == ((param_2 << (uVar5 & 0x3f)) + (uVar6 & ~((1 << (uVar5 & 0x3f)) - 1U))) -
                 (1 << (*(uint *)(*(int *)(this + 0xb0) + 0xc) & 0x3f)))))) {
      if (param_2 < 0) {
        uVar6 = MapPos::getZ(*(MapPos **)(this + 0xb0));
        if (uVar4 != (uVar6 & ~((1 << (uVar5 & 0x3f)) - 1U))) goto LAB_008d60ec;
      }
      iVar11 = 1 << (uVar5 & 0x3f);
      uVar6 = ~(iVar11 - 1U);
      iVar12 = 1 << (uVar5 - 1 & 0x3f);
      uVar7 = MapPos::getZ(*(MapPos **)(this + 0xb0));
      uVar8 = MapPos::getX(*(MapPos **)(this + 0xb0));
      MapPos::set(this_00,((int)local_b0 << (uVar5 & 0x3f)) + iVar12 + (uVar6 & uVar8),0,
                  (param_2 << (uVar5 & 0x3f)) + iVar12 + (uVar6 & uVar7));
      cVar13 = MapPos::isValid(this_00);
      if (cVar13 != '\0') {
        this_01 = (LocalMap *)Vehicle::getLocalMap(*(Vehicle **)(this + 0x18));
        piVar9 = (int *)LocalMap::getLevelMap(this_01,uVar5);
        iVar12 = (**(code **)(*piVar9 + 0x10))(piVar9,this_00);
        if (iVar12 == 0) {
          if (this[0xa0] != (AStarLocalSearch)0x0) {
            cVar13 = MapPos::isInsideXZ(this_00,(MapPos *)(this + 0x60),(MapPos *)(this + 0x6c));
            if (cVar13 == '\0') goto LAB_008d60ec;
          }
          ref2::Vec3::Vec3(aVStack_a8);
          local_b0 = (float)MapPos::getY(*(MapPos **)(this + 0xb0));
          uStack_64 = MapPos::getZ(this_00);
          uStack_64 = uStack_64 ^ 0x80000000;
          local_68 = 0x43300000;
          dVar15 = (double)(float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0);
          uStack_5c = MapPos::getX(this_00);
          uStack_5c = uStack_5c ^ 0x80000000;
          local_60 = 0x43300000;
          dVar15 = (double)(**(code **)(*ref2::geom::terrainBase + 0x54))
                                     ((double)(float)((double)CONCAT44(0x43300000,uStack_5c) -
                                                     4503601774854144.0),dVar15);
          local_ac = (float)dVar15;
          MapPos::setY(this_00,(int)local_ac);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        aVStack_a8,1);
          dVar14 = (double)ref2::abs(*pfVar10);
          fVar16 = ref2::sqr<float>((float)(1.0 - dVar14));
          dVar14 = (double)(fVar16 * 7.0);
          dVar15 = (double)ref2::abs(local_b0 - (float)dVar15);
          FUN_0064ca68((double)((float)(dVar14 + (double)(float)(dVar15 * 3.0)) * 16.0),&local_b0);
          iVar12 = Vehicle::getLevelCost(*(Vehicle **)(this + 0x18),uVar5);
          iStack_54 = (int)local_b0 + (iVar11 + iVar12) * 0x10;
          local_58 = 0x43300000;
          *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
               (float)((double)CONCAT44(0x43300000,iStack_54) - 4503599627370496.0);
          iVar11 = (**(code **)(*(int *)this + 0xc))
                             (this,*(undefined4 *)
                                    (*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4));
          bVar2 = true;
          *(int *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0x10) = iVar11 << 4
          ;
          *(uint *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = uVar5;
          *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
          goto LAB_008d6104;
        }
      }
    }
LAB_008d60ec:
    uVar5 = uVar5 - 1;
  } while( true );
}


