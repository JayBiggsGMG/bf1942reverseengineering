/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::__checkLowerLevelRestricted
 * Entry: 008d73d4
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::__checkLowerLevelRestricted(dice::bf::ai::SearchNode const&, int,
   int) const */

void __thiscall
dice::bf::ai::AStarLocalSearch::__checkLowerLevelRestricted
          (AStarLocalSearch *this,SearchNode *param_1,int param_2,int param_3)

{
  MapPos *this_00;
  bool bVar1;
  int iVar3;
  int iVar4;
  char cVar12;
  LocalMap *this_01;
  int *piVar5;
  undefined8 uVar2;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  float local_110;
  __wrap_iterator<std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>,dice::bf::ai::AStarLocalSearch::Restriction_const*>
  a_Stack_10c [4];
  float local_108;
  undefined1 auStack_104 [4];
  Vec3 aVStack_100 [12];
  int local_f4 [3];
  uint local_e8;
  SearchNode aSStack_c0 [12];
  int local_b4;
  SearchNode aSStack_8c [12];
  int local_80;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  int iStack_44;
  
  uVar11 = *(uint *)(param_1 + 0xc);
  this_00 = *(MapPos **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  local_110 = (float)param_2;
  if (uVar11 == 0) {
    iVar3 = MapPos::getZ((MapPos *)param_1);
    iVar4 = MapPos::getX((MapPos *)param_1);
    MapPos::set(this_00,(int)local_110 + iVar4,0,param_3 + iVar3);
  }
  else {
    uVar7 = ~((1 << (uVar11 & 0x3f)) - 1U);
    iVar3 = 1 << (uVar11 - 1 & 0x3f);
    uVar9 = MapPos::getZ((MapPos *)param_1);
    uVar10 = MapPos::getX((MapPos *)param_1);
    MapPos::set(this_00,((int)local_110 << (uVar11 & 0x3f)) + iVar3 + (uVar7 & uVar10),0,
                (param_3 << (uVar11 & 0x3f)) + iVar3 + (uVar7 & uVar9));
  }
  cVar12 = MapPos::isValid(this_00);
  if (cVar12 != '\0') {
    this_01 = (LocalMap *)Vehicle::getLocalMap(*(Vehicle **)(this + 0x18));
    piVar5 = (int *)LocalMap::getLevelMap(this_01,uVar11);
    iVar3 = (**(code **)(*piVar5 + 0x10))(piVar5,this_00);
    if (iVar3 == 0) {
      if (this[0xa0] != (AStarLocalSearch)0x0) {
        cVar12 = MapPos::isInsideXZ(this_00,(MapPos *)(this + 0x60),(MapPos *)(this + 0x6c));
        if (cVar12 == '\0') goto LAB_008d771c;
      }
      std::
      vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
      ::begin();
      while( true ) {
        std::
        vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
        ::end();
        cVar12 = __ZStneISt6vectorIN4dice2bf2ai16AStarLocalSearch11RestrictionESaIS5_EEPKS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESO_
                           (a_Stack_10c,auStack_104);
        if (cVar12 == '\0') break;
        uVar2 = std::
                __wrap_iterator<std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>,dice::bf::ai::AStarLocalSearch::Restriction_const*>
                ::operator*(a_Stack_10c);
        cVar12 = FUN_0064caac(this_00,uVar2);
        if (cVar12 != '\0') {
          bVar1 = false;
          goto LAB_008d7720;
        }
        std::
        __wrap_iterator<std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>,dice::bf::ai::AStarLocalSearch::Restriction_const*>
        ::operator++(a_Stack_10c);
      }
      ref2::Vec3::Vec3(aVStack_100);
      local_110 = (float)MapPos::getY((MapPos *)param_1);
      uStack_54 = MapPos::getZ(this_00);
      uStack_54 = uStack_54 ^ 0x80000000;
      local_58 = 0x43300000;
      dVar15 = (double)(float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
      uStack_4c = MapPos::getX(this_00);
      uStack_4c = uStack_4c ^ 0x80000000;
      local_50 = 0x43300000;
      dVar15 = (double)(**(code **)(*ref2::geom::terrainBase + 0x54))
                                 ((double)(float)((double)CONCAT44(0x43300000,uStack_4c) -
                                                 4503601774854144.0),dVar15);
      local_108 = (float)dVar15;
      MapPos::setY(this_00,(int)local_108);
      pfVar6 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   aVStack_100,1);
      dVar14 = (double)ref2::abs(*pfVar6);
      fVar16 = ref2::sqr<float>((float)(1.0 - dVar14));
      dVar14 = (double)(fVar16 * 7.0);
      dVar15 = (double)ref2::abs(local_110 - (float)dVar15);
      FUN_0064ca68((double)((float)(dVar14 + (double)(float)(dVar15 * 3.0)) * 16.0),&local_110);
      iVar3 = Vehicle::getLevelCost(*(Vehicle **)(this + 0x18),uVar11);
      iStack_44 = (int)local_110 + ((1 << (uVar11 & 0x3f)) + iVar3) * 0x10;
      local_48 = 0x43300000;
      *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
           (float)((double)CONCAT44(0x43300000,iStack_44) - 4503599627370496.0);
      iVar3 = (**(code **)(*(int *)this + 0xc))
                        (this,*(undefined4 *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4));
      bVar1 = true;
      *(int *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0x10) = iVar3 << 4;
      *(uint *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = uVar11;
      *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
      goto LAB_008d7720;
    }
  }
LAB_008d771c:
  bVar1 = false;
LAB_008d7720:
  if (!bVar1) {
    uVar11 = *(uint *)(param_1 + 0xc);
    if (uVar11 != *(uint *)(&DAT_0000c4a4 + *(int *)(this + 0x18))) {
      uVar10 = ~((1 << (uVar11 & 0x3f)) - 1U);
      local_e8 = uVar11 - 1;
      local_f4[1] = 0;
      local_f4[2] = (uVar10 & *(uint *)(param_1 + 8)) +
                    (param_3 << (local_e8 & 0x3f) & (-param_3 & ~param_3) >> 0x1f);
      local_f4[0] = (uVar10 & *(uint *)param_1) +
                    (param_2 << (local_e8 & 0x3f) & (-param_2 & ~param_2) >> 0x1f);
      cVar12 = __checkThisLevelRestricted(this,(SearchNode *)local_f4,param_2,param_3);
      uVar9 = local_e8;
      if (cVar12 == '\0') {
        uVar7 = Vehicle::getMinSearchLevel(*(Vehicle **)(this + 0x18));
        if (uVar9 != uVar7) {
          SearchNode::SearchNode(aSStack_c0);
          local_b4 = local_e8 - 1;
          uVar13 = ~((1 << (uVar9 & 0x3f)) - 1U);
          uVar7 = MapPos::getZ((MapPos *)local_f4);
          uVar8 = MapPos::getX((MapPos *)local_f4);
          MapPos::set((MapPos *)aSStack_c0,
                      (uVar13 & uVar8) +
                      (param_2 << (uVar9 - 1 & 0x3f) & (-param_2 & ~param_2) >> 0x1f),0,
                      (uVar13 & uVar7) +
                      (param_3 << (uVar9 - 1 & 0x3f) & (-param_3 & ~param_3) >> 0x1f));
          __checkLowerLevelRestricted(this,aSStack_c0,param_2,param_3);
          if (param_3 < 1) {
            if (param_2 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = _abs(param_2);
              iVar3 = iVar3 << (uVar9 - 1 & 0x3f);
            }
          }
          else {
            iVar3 = param_3 << (uVar9 - 1 & 0x3f);
          }
          if (param_2 < 1) {
            if (param_3 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = _abs(param_3);
              iVar4 = iVar4 << (uVar9 - 1 & 0x3f);
            }
          }
          else {
            iVar4 = param_2 << (uVar9 - 1 & 0x3f);
          }
          uVar9 = MapPos::getZ((MapPos *)local_f4);
          uVar7 = MapPos::getX((MapPos *)local_f4);
          MapPos::set((MapPos *)aSStack_c0,(uVar13 & uVar7) + iVar4,0,(uVar13 & uVar9) + iVar3);
          __checkLowerLevelRestricted(this,aSStack_c0,param_2,param_3);
        }
      }
      if (param_3 < 1) {
        if (param_2 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = _abs(param_2);
          iVar3 = iVar3 << (uVar11 - 1 & 0x3f);
        }
      }
      else {
        iVar3 = param_3 << (uVar11 - 1 & 0x3f);
      }
      uVar9 = *(uint *)(param_1 + 8);
      if (param_2 < 1) {
        if (param_3 == 0) {
          local_f4[0] = 0;
        }
        else {
          local_f4[0] = _abs(param_3);
          local_f4[0] = local_f4[0] << (uVar11 - 1 & 0x3f);
        }
      }
      else {
        local_f4[0] = param_2 << (uVar11 - 1 & 0x3f);
      }
      local_f4[1] = 0;
      local_f4[0] = (uVar10 & *(uint *)param_1) + local_f4[0];
      local_f4[2] = (uVar10 & uVar9) + iVar3;
      cVar12 = __checkThisLevelRestricted(this,(SearchNode *)local_f4,param_2,param_3);
      uVar11 = local_e8;
      if (cVar12 == '\0') {
        uVar9 = Vehicle::getMinSearchLevel(*(Vehicle **)(this + 0x18));
        if (uVar11 != uVar9) {
          SearchNode::SearchNode(aSStack_8c);
          local_80 = local_e8 - 1;
          uVar7 = ~((1 << (uVar11 & 0x3f)) - 1U);
          uVar9 = MapPos::getZ((MapPos *)local_f4);
          uVar10 = MapPos::getX((MapPos *)local_f4);
          MapPos::set((MapPos *)aSStack_8c,
                      (uVar7 & uVar10) +
                      (param_2 << (uVar11 - 1 & 0x3f) & (-param_2 & ~param_2) >> 0x1f),0,
                      (uVar7 & uVar9) +
                      (param_3 << (uVar11 - 1 & 0x3f) & (-param_3 & ~param_3) >> 0x1f));
          __checkLowerLevelRestricted(this,aSStack_8c,param_2,param_3);
          if (param_3 < 1) {
            if (param_2 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = _abs(param_2);
              iVar3 = iVar3 << (uVar11 - 1 & 0x3f);
            }
          }
          else {
            iVar3 = param_3 << (uVar11 - 1 & 0x3f);
          }
          if (param_2 < 1) {
            if (param_3 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = _abs(param_3);
              iVar4 = iVar4 << (uVar11 - 1 & 0x3f);
            }
          }
          else {
            iVar4 = param_2 << (uVar11 - 1 & 0x3f);
          }
          uVar11 = MapPos::getZ((MapPos *)local_f4);
          uVar9 = MapPos::getX((MapPos *)local_f4);
          MapPos::set((MapPos *)aSStack_8c,(uVar7 & uVar9) + iVar4,0,(uVar7 & uVar11) + iVar3);
          __checkLowerLevelRestricted(this,aSStack_8c,param_2,param_3);
        }
      }
    }
  }
  return;
}


