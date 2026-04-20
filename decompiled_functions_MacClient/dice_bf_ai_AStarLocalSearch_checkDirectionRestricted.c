/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::checkDirectionRestricted
 * Entry: 008d6e24
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::checkDirectionRestricted(int, int) const */

void __thiscall
dice::bf::ai::AStarLocalSearch::checkDirectionRestricted
          (AStarLocalSearch *this,int param_1,int param_2)

{
  MapPos *pMVar1;
  MapPos *this_00;
  bool bVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  LocalMap *this_01;
  int *piVar10;
  undefined8 uVar3;
  float *pfVar11;
  char cVar14;
  int iVar12;
  int iVar13;
  double dVar15;
  double dVar16;
  float fVar17;
  float local_c0;
  __wrap_iterator<std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>,dice::bf::ai::AStarLocalSearch::Restriction_const*>
  a_Stack_bc [4];
  float local_b8;
  undefined1 auStack_b4 [4];
  Vec3 aVStack_b0 [12];
  SearchNode aSStack_a4 [12];
  int local_98;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  int iStack_5c;
  
  pMVar1 = *(MapPos **)(this + 0xb0);
  this_00 = *(MapPos **)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4);
  local_c0 = (float)param_1;
  uVar4 = MapPos::getX(pMVar1);
  uVar4 = uVar4 & ~((1 << (*(uint *)(pMVar1 + 0xc) & 0x3f)) - 1U);
  uVar5 = MapPos::getZ(pMVar1);
  uVar5 = uVar5 & ~((1 << (*(uint *)(*(int *)(this + 0xb0) + 0xc) & 0x3f)) - 1U);
  uVar6 = Vehicle::getMaxSearchLevel(*(Vehicle **)(this + 0x18));
  while( true ) {
    fVar17 = local_c0;
    pMVar1 = *(MapPos **)(this + 0xb0);
    if (uVar6 <= *(uint *)(pMVar1 + 0xc)) break;
    if (((((int)local_c0 < 1) ||
         (uVar7 = MapPos::getX(pMVar1),
         uVar4 == (((int)fVar17 << (uVar6 & 0x3f)) + (uVar7 & ~((1 << (uVar6 & 0x3f)) - 1U))) -
                  (1 << (*(uint *)(pMVar1 + 0xc) & 0x3f)))) &&
        ((-1 < (int)fVar17 ||
         (uVar7 = MapPos::getX(pMVar1), uVar4 == (uVar7 & ~((1 << (uVar6 & 0x3f)) - 1U)))))) &&
       ((param_2 < 1 ||
        (uVar7 = MapPos::getZ(*(MapPos **)(this + 0xb0)),
        uVar5 == ((param_2 << (uVar6 & 0x3f)) + (uVar7 & ~((1 << (uVar6 & 0x3f)) - 1U))) -
                 (1 << (*(uint *)(*(int *)(this + 0xb0) + 0xc) & 0x3f)))))) {
      if (param_2 < 0) {
        uVar7 = MapPos::getZ(*(MapPos **)(this + 0xb0));
        if (uVar5 != (uVar7 & ~((1 << (uVar6 & 0x3f)) - 1U))) goto LAB_008d7230;
      }
      iVar12 = 1 << (uVar6 & 0x3f);
      uVar7 = ~(iVar12 - 1U);
      iVar13 = 1 << (uVar6 - 1 & 0x3f);
      uVar8 = MapPos::getZ(*(MapPos **)(this + 0xb0));
      uVar9 = MapPos::getX(*(MapPos **)(this + 0xb0));
      MapPos::set(this_00,((int)local_c0 << (uVar6 & 0x3f)) + iVar13 + (uVar7 & uVar9),0,
                  (param_2 << (uVar6 & 0x3f)) + iVar13 + (uVar7 & uVar8));
      cVar14 = MapPos::isValid(this_00);
      if (cVar14 != '\0') {
        this_01 = (LocalMap *)Vehicle::getLocalMap(*(Vehicle **)(this + 0x18));
        piVar10 = (int *)LocalMap::getLevelMap(this_01,uVar6);
        iVar13 = (**(code **)(*piVar10 + 0x10))(piVar10,this_00);
        if (iVar13 == 0) {
          if (this[0xa0] != (AStarLocalSearch)0x0) {
            cVar14 = MapPos::isInsideXZ(this_00,(MapPos *)(this + 0x60),(MapPos *)(this + 0x6c));
            if (cVar14 == '\0') goto LAB_008d7230;
          }
          std::
          vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
          ::begin();
          goto LAB_008d7064;
        }
      }
    }
LAB_008d7230:
    uVar6 = uVar6 - 1;
  }
  bVar2 = false;
LAB_008d7248:
  if (!bVar2) {
    pMVar1 = *(MapPos **)(this + 0xb0);
    cVar14 = __checkThisLevelRestricted(this,(SearchNode *)pMVar1,param_1,param_2);
    if (cVar14 == '\0') {
      uVar4 = *(uint *)(pMVar1 + 0xc);
      uVar5 = Vehicle::getMinSearchLevel(*(Vehicle **)(this + 0x18));
      if (uVar4 != uVar5) {
        SearchNode::SearchNode(aSStack_a4);
        local_98 = *(int *)(pMVar1 + 0xc) + -1;
        uVar7 = ~((1 << (uVar4 & 0x3f)) - 1U);
        uVar5 = MapPos::getZ(pMVar1);
        uVar6 = MapPos::getX(pMVar1);
        MapPos::set((MapPos *)aSStack_a4,
                    (uVar7 & uVar6) +
                    (param_1 << (uVar4 - 1 & 0x3f) & (-param_1 & ~param_1) >> 0x1f),0,
                    (uVar7 & uVar5) +
                    (param_2 << (uVar4 - 1 & 0x3f) & (-param_2 & ~param_2) >> 0x1f));
        __checkLowerLevelRestricted(this,aSStack_a4,param_1,param_2);
        if (param_2 < 1) {
          if (param_1 == 0) {
            iVar12 = 0;
          }
          else {
            iVar12 = _abs(param_1);
            iVar12 = iVar12 << (uVar4 - 1 & 0x3f);
          }
        }
        else {
          iVar12 = param_2 << (uVar4 - 1 & 0x3f);
        }
        if (param_1 < 1) {
          if (param_2 == 0) {
            iVar13 = 0;
          }
          else {
            iVar13 = _abs(param_2);
            iVar13 = iVar13 << (uVar4 - 1 & 0x3f);
          }
        }
        else {
          iVar13 = param_1 << (uVar4 - 1 & 0x3f);
        }
        uVar4 = MapPos::getZ(pMVar1);
        uVar5 = MapPos::getX(pMVar1);
        MapPos::set((MapPos *)aSStack_a4,(uVar7 & uVar5) + iVar13,0,(uVar7 & uVar4) + iVar12);
        __checkLowerLevelRestricted(this,aSStack_a4,param_1,param_2);
      }
    }
  }
  return;
LAB_008d7064:
  std::
  vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
  ::end();
  cVar14 = __ZStneISt6vectorIN4dice2bf2ai16AStarLocalSearch11RestrictionESaIS5_EEPKS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESO_
                     (a_Stack_bc,auStack_b4);
  if (cVar14 == '\0') goto code_r0x008d7084;
  uVar3 = std::
          __wrap_iterator<std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>,dice::bf::ai::AStarLocalSearch::Restriction_const*>
          ::operator*(a_Stack_bc);
  cVar14 = FUN_0064caac(this_00,uVar3);
  if (cVar14 != '\0') {
    bVar2 = false;
    goto LAB_008d7248;
  }
  std::
  __wrap_iterator<std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>,dice::bf::ai::AStarLocalSearch::Restriction_const*>
  ::operator++(a_Stack_bc);
  goto LAB_008d7064;
code_r0x008d7084:
  ref2::Vec3::Vec3(aVStack_b0);
  local_c0 = (float)MapPos::getY(*(MapPos **)(this + 0xb0));
  uStack_6c = MapPos::getZ(this_00);
  uStack_6c = uStack_6c ^ 0x80000000;
  local_70 = 0x43300000;
  dVar16 = (double)(float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0);
  uStack_64 = MapPos::getX(this_00);
  uStack_64 = uStack_64 ^ 0x80000000;
  local_68 = 0x43300000;
  dVar16 = (double)(**(code **)(*ref2::geom::terrainBase + 0x54))
                             ((double)(float)((double)CONCAT44(0x43300000,uStack_64) -
                                             4503601774854144.0),dVar16);
  local_b8 = (float)dVar16;
  MapPos::setY(this_00,(int)local_b8);
  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_b0,1)
  ;
  dVar15 = (double)ref2::abs(*pfVar11);
  fVar17 = ref2::sqr<float>((float)(1.0 - dVar15));
  dVar15 = (double)(fVar17 * 7.0);
  dVar16 = (double)ref2::abs(local_c0 - (float)dVar16);
  FUN_0064ca68((double)((float)(dVar15 + (double)(float)(dVar16 * 3.0)) * 16.0),&local_c0);
  iVar13 = Vehicle::getLevelCost(*(Vehicle **)(this + 0x18),uVar6);
  iStack_5c = (int)local_c0 + (iVar12 + iVar13) * 0x10;
  local_60 = 0x43300000;
  *(float *)(*(int *)(this + 0xa8) + *(int *)(this + 0xac) * 4) =
       (float)((double)CONCAT44(0x43300000,iStack_5c) - 4503599627370496.0);
  iVar12 = (**(code **)(*(int *)this + 0xc))
                     (this,*(undefined4 *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4));
  bVar2 = true;
  *(int *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0x10) = iVar12 << 4;
  *(uint *)(*(int *)(*(int *)(this + 0xa4) + *(int *)(this + 0xac) * 4) + 0xc) = uVar6;
  *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
  goto LAB_008d7248;
}


