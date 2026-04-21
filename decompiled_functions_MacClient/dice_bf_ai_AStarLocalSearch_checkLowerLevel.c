/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::__checkLowerLevel
 * Entry: 008d6290
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::__checkLowerLevel(dice::bf::ai::SearchNode const&, int, int)
   const */

void __thiscall
dice::bf::ai::AStarLocalSearch::__checkLowerLevel
          (AStarLocalSearch *this,SearchNode *param_1,int param_2,int param_3)

{
  MapPos *this_00;
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar11;
  LocalMap *this_01;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar12;
  double dVar13;
  double dVar14;
  float fVar15;
  float local_110;
  float local_10c;
  Vec3 aVStack_108 [12];
  int local_fc [3];
  uint local_f0;
  SearchNode aSStack_c8 [12];
  int local_bc;
  SearchNode aSStack_94 [12];
  int local_88;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  int iStack_4c;
  
  uVar10 = *(uint *)(param_1 + 0xc);
  this_00 = *(MapPos **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  local_110 = (float)param_2;
  if (uVar10 == 0) {
    iVar2 = MapPos::getZ((MapPos *)param_1);
    iVar3 = MapPos::getX((MapPos *)param_1);
    MapPos::set(this_00,(int)local_110 + iVar3,0,param_3 + iVar2);
  }
  else {
    uVar6 = ~((1 << (uVar10 & 0x3f)) - 1U);
    iVar2 = 1 << (uVar10 - 1 & 0x3f);
    uVar8 = MapPos::getZ((MapPos *)param_1);
    uVar9 = MapPos::getX((MapPos *)param_1);
    MapPos::set(this_00,((int)local_110 << (uVar10 & 0x3f)) + iVar2 + (uVar6 & uVar9),0,
                (param_3 << (uVar10 & 0x3f)) + iVar2 + (uVar6 & uVar8));
  }
  cVar11 = MapPos::isValid(this_00);
  if (cVar11 != '\0') {
    this_01 = (LocalMap *)Vehicle::getLocalMap(*(Vehicle **)(this + 0x18));
    piVar4 = (int *)LocalMap::getLevelMap(this_01,uVar10);
    iVar2 = (**(code **)(*piVar4 + 0x10))(piVar4,this_00);
    if (iVar2 == 0) {
      if (this[0xa0] != (AStarLocalSearch)0x0) {
        cVar11 = MapPos::isInsideXZ(this_00,(MapPos *)(this + 0x60),(MapPos *)(this + 0x6c));
        if (cVar11 == '\0') goto LAB_008d657c;
      }
      ref2::Vec3::Vec3(aVStack_108);
      local_110 = (float)MapPos::getY((MapPos *)param_1);
      uStack_5c = MapPos::getZ(this_00);
      uStack_5c = uStack_5c ^ 0x80000000;
      local_60 = 0x43300000;
      dVar14 = (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
      uStack_54 = MapPos::getX(this_00);
      uStack_54 = uStack_54 ^ 0x80000000;
      local_58 = 0x43300000;
      dVar14 = (double)(**(code **)(*ref2::geom::terrainBase + 0x54))
                                 ((double)(float)((double)CONCAT44(0x43300000,uStack_54) -
                                                 4503601774854144.0),dVar14);
      local_10c = (float)dVar14;
      MapPos::setY(this_00,(int)local_10c);
      pfVar5 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   aVStack_108,1);
      dVar13 = (double)ref2::abs(*pfVar5);
      fVar15 = ref2::sqr<float>((float)(1.0 - dVar13));
      dVar13 = (double)(fVar15 * 7.0);
      dVar14 = (double)ref2::abs(local_110 - (float)dVar14);
      FUN_0064ca68((double)((float)(dVar13 + (double)(float)(dVar14 * 3.0)) * 16.0),&local_110);
      iVar2 = Vehicle::getLevelCost(*(Vehicle **)(this + 0x18),uVar10);
      iStack_4c = (int)local_110 + ((1 << (uVar10 & 0x3f)) + iVar2) * 0x10;
      local_50 = 0x43300000;
      *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
           (float)((double)CONCAT44(0x43300000,iStack_4c) - 4503599627370496.0);
      iVar2 = (**(code **)(*(int *)this + 0xc))
                        (this,*(undefined4 *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4));
      bVar1 = true;
      *(int *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0x10) = iVar2 << 4;
      *(uint *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = uVar10;
      *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
      goto LAB_008d6580;
    }
  }
LAB_008d657c:
  bVar1 = false;
LAB_008d6580:
  if (!bVar1) {
    uVar10 = *(uint *)(param_1 + 0xc);
    if (uVar10 != *(uint *)(&DAT_0000c4a4 + *(int *)(this + 0x18))) {
      uVar9 = ~((1 << (uVar10 & 0x3f)) - 1U);
      local_f0 = uVar10 - 1;
      local_fc[1] = 0;
      local_fc[2] = (uVar9 & *(uint *)(param_1 + 8)) +
                    (param_3 << (local_f0 & 0x3f) & (-param_3 & ~param_3) >> 0x1f);
      local_fc[0] = (uVar9 & *(uint *)param_1) +
                    (param_2 << (local_f0 & 0x3f) & (-param_2 & ~param_2) >> 0x1f);
      cVar11 = __checkThisLevel(this,(SearchNode *)local_fc,param_2,param_3);
      uVar8 = local_f0;
      if (cVar11 == '\0') {
        uVar6 = Vehicle::getMinSearchLevel(*(Vehicle **)(this + 0x18));
        if (uVar8 != uVar6) {
          SearchNode::SearchNode(aSStack_c8);
          local_bc = local_f0 - 1;
          uVar12 = ~((1 << (uVar8 & 0x3f)) - 1U);
          uVar6 = MapPos::getZ((MapPos *)local_fc);
          uVar7 = MapPos::getX((MapPos *)local_fc);
          MapPos::set((MapPos *)aSStack_c8,
                      (uVar12 & uVar7) +
                      (param_2 << (uVar8 - 1 & 0x3f) & (-param_2 & ~param_2) >> 0x1f),0,
                      (uVar12 & uVar6) +
                      (param_3 << (uVar8 - 1 & 0x3f) & (-param_3 & ~param_3) >> 0x1f));
          __checkLowerLevel(this,aSStack_c8,param_2,param_3);
          if (param_3 < 1) {
            if (param_2 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = _abs(param_2);
              iVar2 = iVar2 << (uVar8 - 1 & 0x3f);
            }
          }
          else {
            iVar2 = param_3 << (uVar8 - 1 & 0x3f);
          }
          if (param_2 < 1) {
            if (param_3 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = _abs(param_3);
              iVar3 = iVar3 << (uVar8 - 1 & 0x3f);
            }
          }
          else {
            iVar3 = param_2 << (uVar8 - 1 & 0x3f);
          }
          uVar8 = MapPos::getZ((MapPos *)local_fc);
          uVar6 = MapPos::getX((MapPos *)local_fc);
          MapPos::set((MapPos *)aSStack_c8,(uVar12 & uVar6) + iVar3,0,(uVar12 & uVar8) + iVar2);
          __checkLowerLevel(this,aSStack_c8,param_2,param_3);
        }
      }
      if (param_3 < 1) {
        if (param_2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = _abs(param_2);
          iVar2 = iVar2 << (uVar10 - 1 & 0x3f);
        }
      }
      else {
        iVar2 = param_3 << (uVar10 - 1 & 0x3f);
      }
      uVar8 = *(uint *)(param_1 + 8);
      if (param_2 < 1) {
        if (param_3 == 0) {
          local_fc[0] = 0;
        }
        else {
          local_fc[0] = _abs(param_3);
          local_fc[0] = local_fc[0] << (uVar10 - 1 & 0x3f);
        }
      }
      else {
        local_fc[0] = param_2 << (uVar10 - 1 & 0x3f);
      }
      local_fc[1] = 0;
      local_fc[0] = (uVar9 & *(uint *)param_1) + local_fc[0];
      local_fc[2] = (uVar9 & uVar8) + iVar2;
      cVar11 = __checkThisLevel(this,(SearchNode *)local_fc,param_2,param_3);
      uVar10 = local_f0;
      if (cVar11 == '\0') {
        uVar8 = Vehicle::getMinSearchLevel(*(Vehicle **)(this + 0x18));
        if (uVar10 != uVar8) {
          SearchNode::SearchNode(aSStack_94);
          local_88 = local_f0 - 1;
          uVar6 = ~((1 << (uVar10 & 0x3f)) - 1U);
          uVar8 = MapPos::getZ((MapPos *)local_fc);
          uVar9 = MapPos::getX((MapPos *)local_fc);
          MapPos::set((MapPos *)aSStack_94,
                      (uVar6 & uVar9) +
                      (param_2 << (uVar10 - 1 & 0x3f) & (-param_2 & ~param_2) >> 0x1f),0,
                      (uVar6 & uVar8) +
                      (param_3 << (uVar10 - 1 & 0x3f) & (-param_3 & ~param_3) >> 0x1f));
          __checkLowerLevel(this,aSStack_94,param_2,param_3);
          if (param_3 < 1) {
            if (param_2 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = _abs(param_2);
              iVar2 = iVar2 << (uVar10 - 1 & 0x3f);
            }
          }
          else {
            iVar2 = param_3 << (uVar10 - 1 & 0x3f);
          }
          if (param_2 < 1) {
            if (param_3 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = _abs(param_3);
              iVar3 = iVar3 << (uVar10 - 1 & 0x3f);
            }
          }
          else {
            iVar3 = param_2 << (uVar10 - 1 & 0x3f);
          }
          uVar10 = MapPos::getZ((MapPos *)local_fc);
          uVar8 = MapPos::getX((MapPos *)local_fc);
          MapPos::set((MapPos *)aSStack_94,(uVar6 & uVar8) + iVar3,0,(uVar6 & uVar10) + iVar2);
          __checkLowerLevel(this,aSStack_94,param_2,param_3);
        }
      }
    }
  }
  return;
}


