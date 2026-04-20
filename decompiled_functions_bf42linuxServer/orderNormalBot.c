// Original: orderNormalBot
// Cleaned: orderNormalBot
// Address: 0x08647C40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::orderNormalBot(int, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::orderNormalBot
          (AIStrategicArea *this,int param_1,list *param_2,int param_3)

{
  AIStrategicArea *pAVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  Bot *pBVar5;
  uint uVar6;
  WPBeachLanding *this_00;
  Pos3 *pPVar7;
  AILandingZone *pAVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int *piVar12;
  uint extraout_EDX;
  uint uVar13;
  int iVar14;
  int iVar15;
  AIStrategicArea *pAVar16;
  longdouble lVar17;
  undefined8 uVar18;
  float fVar19;
  AIStrategicArea *pAVar20;
  Bot *pBVar21;
  undefined1 *puVar22;
  pair *ppVar23;
  pair *ppVar24;
  allocator *paVar25;
  undefined4 uVar26;
  char local_185;
  float local_180;
  int *local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  float local_168;
  uint local_164;
  int local_160;
  uint local_15c;
  float local_158;
  uint local_154;
  int *local_14c [4];
  void *local_13c [4];
  Debug local_12c [16];
  ostream local_11c [240];
  void *local_2c [7];
  
  local_2c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(void **)local_2c[0] = local_2c[0];
  *(void **)((int)local_2c[0] + 4) = local_2c[0];
  piVar3 = IAIPathfinding::instance;
  local_174 = 0;
  local_170 = 0;
  local_180 = 1.0;
  pBVar5 = (Bot *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_3);
  piVar12 = informationManager;
  uVar6 = (**(code **)(*(int *)pBVar5 + 0xd0))(pBVar5);
  if (((uVar6 & 0xffff) == 0) ||
     (iVar14 = *piVar12 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar14 + -2) != uVar6 >> 0x10)) {
    pAVar16 = (AIStrategicArea *)0x0;
  }
  else {
    pAVar16 = *(AIStrategicArea **)(iVar14 + -8);
  }
  iVar14 = 0;
  if (pAVar16 != (AIStrategicArea *)0xffffffdc) {
    iVar14 = *(int *)(pAVar16 + 0x2c);
  }
  piVar12 = (int *)0x0;
  if (pAVar16 != (AIStrategicArea *)0xffffffdc) {
    piVar12 = *(int **)(pAVar16 + 0x24);
  }
  lVar17 = (longdouble)(**(code **)(*piVar12 + 0x28))(piVar12);
  fVar19 = (float)(lVar17 + lVar17);
  piVar12 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
  uVar18 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
  uVar6 = (uint)((ulonglong)uVar18 >> 0x20);
  pAVar20 = *(AIStrategicArea **)(*(int *)((int)uVar18 + 0x14) + 4);
  iVar14 = 0;
  if (pAVar16 != (AIStrategicArea *)0xffffffdc) {
    iVar14 = *(int *)(pAVar16 + 0x30);
  }
  piVar12 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
  uVar13 = uVar6;
  iVar14 = (**(code **)(*piVar12 + 0x98))(piVar12,3,uVar6,uVar6);
  ppVar24 = *(pair **)(*(int *)(iVar14 + 8) + 0x10);
  uVar6 = uVar6 & 0xffff0000;
  iVar14 = std::
           __distance<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
                     (**(undefined4 **)param_2,*(undefined4 **)param_2,uVar6);
  if (iVar14 == 0) {
    cVar4 = isLandingZoneUser(this,(int)ppVar24);
    if (cVar4 != '\0') {
      this_00 = operator_new(0x20);
      pBVar21 = pBVar5;
      pPVar7 = (Pos3 *)(**(code **)(*(int *)pAVar16 + 0x1c))(pAVar16,ppVar24);
      pAVar8 = (AILandingZone *)getClosestLandingZone(this,pPVar7);
      uVar18 = WPBeachLanding::WPBeachLanding(this_00,pAVar8,fVar19,(int)pAVar20,pBVar21);
      uVar26 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar9 = (undefined4)uVar18;
      if (this_00 == (WPBeachLanding *)0x0) {
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar25 = (allocator *)local_13c;
        puVar22 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar25);
        ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)&local_16c,puVar22,paVar25,
                           uVar26);
        std::operator<<(local_11c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_12c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -3));
        uVar9 = std::string::~string((string *)&local_16c);
      }
      goto LAB_08647de0;
    }
    iVar14 = 0;
    (**(code **)(*(int *)this + 0xc))(this,param_1,ppVar24,ppVar24);
    AIStrategicObject::randomizePos((AIStrategicObject *)this,param_1,0.8,(Vec2 *)&local_174);
    uVar9 = extraout_ECX;
    do {
      cVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,pAVar20,(Vec2 *)&local_174,uVar9);
      if (cVar4 != '\0') goto LAB_08647f20;
      iVar14 = iVar14 + 1;
      AIStrategicObject::randomizePos((AIStrategicObject *)this,param_1,0.8,(Vec2 *)&local_174);
      uVar9 = extraout_ECX_00;
      pAVar16 = this;
    } while (iVar14 < 0x14);
    puVar10 = (uint *)(**(code **)(*(int *)this + 0x14))(this,pAVar20,param_1,extraout_ECX_00);
    local_174 = *puVar10;
    local_170 = puVar10[1];
    pAVar16 = pAVar20;
LAB_08647f20:
    uVar6 = local_174;
    lVar17 = (longdouble)
             (**(code **)(*IAIEnvironment::instance + 0x9c))
                       (IAIEnvironment::instance,local_174,local_170,pAVar16);
    local_15c = uVar6;
    local_154 = local_170;
    local_168 = (float)(lVar17 + (longdouble)_DAT_08680fe0);
    local_160 = *(int *)(this + 0xec);
    local_16c = uVar6;
    local_164 = local_170;
    local_13c[0] = local_2c[0];
    local_158 = local_168;
    local_14c[0] = (int *)std::
                          __simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
    if (local_14c[0] != (int *)0xfffffff8) {
      local_14c[0][2] = local_16c;
      local_14c[0][3] = (int)local_168;
      local_14c[0][4] = local_164;
      local_14c[0][5] = local_160;
    }
    *local_14c[0] = (int)local_13c[0];
    fVar2 = _DAT_08674bac;
    local_14c[0][1] = *(int *)((int)local_13c[0] + 4);
    **(int **)((int)local_13c[0] + 4) = (int)local_14c[0];
    *(int **)((int)local_13c[0] + 4) = local_14c[0];
    fVar2 = fVar2 * *(float *)(this + param_1 * 4 + 0x94);
  }
  else {
    ppVar23 = *(pair **)param_2;
    uVar6 = uVar6 & 0xffff0000;
    iVar14 = std::
             __distance<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
                       (*(undefined4 *)ppVar23,ppVar23,uVar6);
    if (iVar14 != 1) {
      local_178 = (int *)**(undefined4 **)param_2;
      if (local_178 != *(int **)param_2) {
        do {
          uVar11 = (**(code **)(*(int *)local_178[2] + 8))((int *)local_178[2],ppVar23,uVar6,uVar13)
          ;
          if (uVar11 == 0) {
            ppVar23 = ppVar24;
            uVar13 = uVar11;
            local_185 = isLandingZoneUser((AIStrategicArea *)local_178[2],(int)ppVar24);
            uVar6 = uVar11;
            if (local_185 != '\0') goto LAB_08648153;
          }
          else {
            local_185 = '\0';
          }
          piVar12 = *(int **)param_2;
          if (local_178 != (int *)*piVar12) {
            iVar14 = 0;
            (**(code **)(*(int *)local_178[2] + 0x14))
                      ((int *)local_178[2],ppVar24,param_1,local_178);
            uVar9 = AIStrategicObject::randomizePos
                              ((AIStrategicObject *)local_178[2],param_1,0.8,(Vec2 *)&local_174);
            do {
              cVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,pAVar20,(Vec2 *)&local_174,uVar9);
              uVar13 = extraout_EDX;
              if (cVar4 != '\0') goto LAB_0864839c;
              iVar14 = iVar14 + 1;
              uVar9 = AIStrategicObject::randomizePos
                                ((AIStrategicObject *)local_178[2],param_1,0.8,(Vec2 *)&local_174);
            } while (iVar14 < 0x14);
            puVar10 = (uint *)(**(code **)(*(int *)this + 0x14))(this,pAVar20,param_1,uVar9);
            uVar13 = *puVar10;
            local_170 = puVar10[1];
            local_174 = uVar13;
LAB_0864839c:
            uVar11 = local_174;
            uVar6 = local_170;
            lVar17 = (longdouble)
                     (**(code **)(*IAIEnvironment::instance + 0x9c))
                               (IAIEnvironment::instance,local_174);
            ppVar23 = (pair *)&local_16c;
            local_154 = local_170;
            local_15c = uVar11;
            local_168 = (float)(lVar17 + (longdouble)_DAT_08680fe0);
            local_160 = *(int *)(local_178[2] + 0xec);
            local_16c = uVar11;
            local_164 = local_170;
            local_13c[0] = local_2c[0];
            local_158 = local_168;
            local_14c[0] = (int *)std::
                                  list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                                  ::_M_create_node((
                                                  list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                                                  *)local_2c,ppVar23);
            *local_14c[0] = (int)local_13c[0];
            local_14c[0][1] = *(int *)((int)local_13c[0] + 4);
            **(int **)((int)local_13c[0] + 4) = (int)local_14c[0];
            *(int **)((int)local_13c[0] + 4) = local_14c[0];
            local_180 = *(float *)(local_178[2] + 0x94 + param_1 * 4) * _DAT_08674bac + fVar19;
            piVar12 = *(int **)param_2;
          }
          local_178 = (int *)*local_178;
        } while (local_178 != piVar12);
      }
      if (local_185 == '\0') {
        this_00 = operator_new(0x18);
        uVar9 = WPMoveTo::WPMoveTo((WPMoveTo *)this_00,local_180,2,(list *)local_2c);
        if (this_00 == (WPBeachLanding *)0x0) {
          uVar9 = extraout_ECX_03;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar25 = (allocator *)local_13c;
          puVar22 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar25);
          ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)&local_16c,puVar22,paVar25,
                             uVar9);
          std::operator<<(local_11c,"AI::Allocation failed");
          ref2::Debug::~Debug(local_12c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -3));
          uVar9 = std::string::~string((string *)&local_16c);
        }
      }
      else {
LAB_08648153:
        this_00 = operator_new(0x24);
        pAVar1 = (AIStrategicArea *)local_178[2];
        pPVar7 = (Pos3 *)(**(code **)(*(int *)pAVar16 + 0x1c))(pAVar16);
        pAVar8 = (AILandingZone *)getClosestLandingZone(pAVar1,pPVar7);
        uVar9 = WPMoveToBeachLanding::WPMoveToBeachLanding
                          ((WPMoveToBeachLanding *)this_00,pAVar8,local_180,(int)pAVar20,3,
                           (list *)local_2c,pBVar5);
        if (this_00 == (WPBeachLanding *)0x0) {
          uVar9 = extraout_ECX_02;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar25 = (allocator *)local_13c;
          puVar22 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar25);
          ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)&local_16c,puVar22,paVar25,
                             uVar9);
          std::operator<<(local_11c,"AI::Allocation failed");
          ref2::Debug::~Debug(local_12c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -3));
          uVar9 = std::string::~string((string *)&local_16c);
        }
      }
      goto LAB_08647de0;
    }
    iVar14 = **(int **)param_2;
    uVar11 = (**(code **)(**(int **)(iVar14 + 8) + 8))(*(int **)(iVar14 + 8));
    if (uVar11 == 0) {
      uVar13 = uVar11;
      local_185 = isLandingZoneUser(*(AIStrategicArea **)(iVar14 + 8),(int)ppVar24);
    }
    else {
      local_185 = '\0';
      ppVar24 = ppVar23;
      uVar11 = uVar6;
    }
    if (local_185 != '\0') {
      this_00 = operator_new(0x20);
      pAVar1 = *(AIStrategicArea **)(iVar14 + 8);
      pPVar7 = (Pos3 *)(**(code **)(*(int *)pAVar16 + 0x1c))(pAVar16,ppVar24,uVar11,uVar13);
      pAVar8 = (AILandingZone *)getClosestLandingZone(pAVar1,pPVar7);
      uVar9 = WPBeachLanding::WPBeachLanding(this_00,pAVar8,fVar19,(int)pAVar20,pBVar5);
      if (this_00 == (WPBeachLanding *)0x0) {
        uVar9 = extraout_ECX_04;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar25 = (allocator *)local_13c;
        puVar22 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar25);
        ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)&local_16c,puVar22,paVar25,
                           uVar9);
        std::operator<<(local_11c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_12c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -3));
        uVar9 = std::string::~string((string *)&local_16c);
      }
      goto LAB_08647de0;
    }
    iVar15 = 0;
    AIStrategicObject::randomizePos
              (*(AIStrategicObject **)(iVar14 + 8),param_1,0.8,(Vec2 *)&local_174);
    do {
      cVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,pAVar20,(Vec2 *)&local_174,pAVar16);
      if (cVar4 != '\0') goto LAB_08648661;
      iVar15 = iVar15 + 1;
      AIStrategicObject::randomizePos
                (*(AIStrategicObject **)(iVar14 + 8),param_1,0.8,(Vec2 *)&local_174);
    } while (iVar15 < 0x14);
    puVar10 = (uint *)(**(code **)(**(int **)(iVar14 + 8) + 0x14))
                                (*(int **)(iVar14 + 8),pAVar20,param_1,pAVar16);
    local_174 = *puVar10;
    local_170 = puVar10[1];
LAB_08648661:
    uVar6 = local_174;
    lVar17 = (longdouble)
             (**(code **)(*IAIEnvironment::instance + 0x9c))
                       (IAIEnvironment::instance,local_174,local_170,pAVar16);
    local_15c = uVar6;
    local_154 = local_170;
    local_168 = (float)(lVar17 + (longdouble)_DAT_08680fe0);
    local_160 = *(int *)(this + 0xec);
    local_16c = uVar6;
    local_164 = local_170;
    local_13c[0] = local_2c[0];
    local_158 = local_168;
    local_14c[0] = (int *)std::
                          list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                          ::_M_create_node((list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                                            *)local_2c,(pair *)&local_16c);
    *local_14c[0] = (int)local_13c[0];
    fVar2 = _DAT_08674bac;
    local_14c[0][1] = *(int *)((int)local_13c[0] + 4);
    **(int **)((int)local_13c[0] + 4) = (int)local_14c[0];
    *(int **)((int)local_13c[0] + 4) = local_14c[0];
    fVar2 = fVar2 * *(float *)(*(int *)(**(int **)param_2 + 8) + 0x94 + param_1 * 4);
  }
  this_00 = operator_new(0x18);
  uVar9 = WPMoveTo::WPMoveTo((WPMoveTo *)this_00,fVar2 + fVar19,2,(list *)local_2c);
  if (this_00 == (WPBeachLanding *)0x0) {
    uVar9 = extraout_ECX_01;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar25 = (allocator *)local_13c;
    puVar22 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar25);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)&local_16c,puVar22,paVar25,uVar9)
    ;
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -3));
    uVar9 = std::string::~string((string *)&local_16c);
  }
LAB_08647de0:
  (**(code **)(*(int *)pBVar5 + 0x44))(pBVar5,this_00,uVar9,uVar9);
  std::_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  clear((_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
         *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x18);
  return;
}

