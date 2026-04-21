/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::orderNormalBot
 * Entry: 0061d3f0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::orderNormalBot(int, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::orderNormalBot
          (AIStrategicArea *this,int param_1,list *param_2,int param_3)

{
  Bot *pBVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  ulonglong uVar7;
  AIStrategicArea *this_00;
  int *piVar9;
  ulonglong uVar8;
  int iVar10;
  char cVar16;
  WPMoveToBeachLanding *this_01;
  Pos3 *pPVar11;
  AILandingZone *pAVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  int *piVar23;
  Vec2 *pVVar24;
  longlong lVar25;
  char unaff_r31;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  float local_528;
  float local_524;
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
  a_Stack_520 [16];
  float local_510;
  float local_50c;
  float local_508;
  undefined4 local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  undefined4 local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  undefined4 local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  string asStack_4b4 [12];
  string asStack_4a8 [12];
  string asStack_49c [12];
  string asStack_490 [12];
  string asStack_484 [12];
  string asStack_478 [12];
  string asStack_46c [12];
  string asStack_460 [12];
  string asStack_454 [12];
  string asStack_448 [12];
  string asStack_43c [12];
  string asStack_430 [12];
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  Debug aDStack_400 [32];
  ostream aoStack_3e0 [120];
  Debug aDStack_368 [32];
  ostream aoStack_348 [120];
  Debug aDStack_2d0 [32];
  ostream aoStack_2b0 [120];
  Debug aDStack_238 [32];
  ostream aoStack_218 [120];
  Debug aDStack_1a0 [32];
  ostream aoStack_180 [120];
  Debug aDStack_108 [32];
  ostream aoStack_e8 [232];
  
  lVar25 = (longlong)param_3;
  lVar19 = (longlong)(int)param_2;
  uVar17 = (ulonglong)param_1;
  uVar7 = ZEXT48(&stack0x00000000);
  this_00 = (AIStrategicArea *)FUN_007a44cc(this,uVar17,lVar19,lVar25);
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  __list_deleter(a_Stack_520);
  piVar6 = IAIPathfinding::instance;
  local_528 = 0.0;
  uVar22 = ZEXT48(&DAT_00a9d418);
  local_524 = 0.0;
  dVar27 = 1.0;
  piVar9 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,lVar25);
  uVar8 = (**(code **)(*piVar9 + 0xd0))();
  if (((uVar8 & 0xffff) == 0) ||
     (puVar4 = (uint *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
    uVar8 = 0;
  }
  else {
    uVar8 = (ulonglong)*puVar4;
  }
  piVar5 = (int *)uVar8;
  if (uVar8 == 0xffffffffffffffdc) {
    iVar10 = 0;
    piVar23 = (int *)0x0;
  }
  else {
    iVar10 = piVar5[0xb];
    piVar23 = (int *)piVar5[9];
  }
  dVar26 = (double)(**(code **)(*piVar23 + 0x28))();
  piVar23 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
  dVar26 = (double)(float)(dVar26 * 2.0);
  iVar10 = (**(code **)(*piVar23 + 0x98))(piVar23,2);
  pBVar1 = *(Bot **)(*(int *)(iVar10 + 0x14) + 4);
  if (uVar8 == 0xffffffffffffffdc) {
    iVar10 = 0;
  }
  else {
    iVar10 = piVar5[0xc];
  }
  uVar18 = 3;
  iVar10 = (**(code **)(**(int **)(*(int *)(iVar10 + 4) + 0x20) + 0x98))();
  pVVar24 = (Vec2 *)uVar22;
  piVar23 = (int *)lVar19;
  uVar20 = *(uint *)(*(int *)(iVar10 + 8) + 0x10);
  iVar10 = (int)uVar17;
  if (*piVar23 == 0) {
    cVar16 = isLandingZoneUser(this_00,uVar20);
    if (cVar16 == '\0') {
      (**(code **)(*(int *)this_00 + 0xc))(this_00,uVar17);
      AIStrategicObject::randomizePos((AIStrategicObject *)this_00,iVar10,0.8,pVVar24);
      iVar15 = 0;
      do {
        pVVar24 = (Vec2 *)&local_528;
        cVar16 = (**(code **)(*piVar6 + 0x78))(piVar6,pBVar1);
        if (cVar16 != '\0') goto LAB_0061d6fc;
        AIStrategicObject::randomizePos((AIStrategicObject *)this_00,iVar10,0.8,pVVar24);
        iVar15 = iVar15 + 1;
      } while (iVar15 < 0x14);
      pfVar13 = (float *)(**(code **)(*(int *)this_00 + 0x14))(this_00,pBVar1,uVar17);
      local_524 = pfVar13[1];
      local_528 = *pfVar13;
LAB_0061d6fc:
      dVar28 = (double)local_524;
      uVar2 = *(undefined4 *)(this_00 + 0xec);
      dVar27 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)local_528,dVar28);
      local_500 = local_528;
      local_50c = (float)(dVar27 + 25.0);
      lVar19 = uVar7 - 0x520;
      local_508 = (float)dVar28;
      local_424 = local_528;
      local_510 = local_528;
      local_504 = uVar2;
      local_4fc = local_50c;
      local_4f8 = local_508;
      local_420 = local_50c;
      local_41c = local_508;
      std::
      __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
      ::insert(uVar7 - 0x550,lVar19,uVar7 - 0x54c,uVar7 - 0x510);
      uVar20 = (uint)lVar19;
      dVar27 = (double)(float)((double)*(float *)(this_00 + (int)((uVar17 & 0xffffffff) << 2) + 0x94
                                                 ) * 0.25 + dVar26);
      this_01 = operator_new(0x20);
      if (this_01 == (WPMoveToBeachLanding *)0x0) {
        std::string::string(asStack_49c,"");
        std::string::string(asStack_490,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar7 - 0x368,4,uVar7 - 0x49c,0,uVar7 - 0x490);
        std::operator<<(aoStack_348,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_368);
        std::string::~string(asStack_490);
        std::string::~string(asStack_49c);
      }
      else {
        WPMoveTo::WPMoveTo((WPMoveTo *)this_01,(float)dVar27,uVar20,(list *)0x2);
      }
    }
    else {
      this_01 = operator_new(0x20);
      if (this_01 == (WPMoveToBeachLanding *)0x0) {
        std::string::string(asStack_4b4,"");
        std::string::string(asStack_4a8,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar7 - 0x400,4,uVar7 - 0x4b4,0,uVar7 - 0x4a8);
        std::operator<<(aoStack_3e0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_400);
        std::string::~string(asStack_4a8);
        std::string::~string(asStack_4b4);
      }
      else {
        pPVar11 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))(uVar8);
        pAVar12 = (AILandingZone *)getClosestLandingZone(this_00,pPVar11);
        WPBeachLanding::WPBeachLanding
                  ((WPBeachLanding *)this_01,pAVar12,(float)dVar26,(int)pVVar24,pBVar1);
      }
    }
  }
  else if (*piVar23 == 1) {
    iVar15 = piVar23[2];
    iVar14 = (**(code **)(**(int **)(iVar15 + 8) + 8))();
    if (iVar14 == 0) {
      cVar16 = isLandingZoneUser(*(AIStrategicArea **)(iVar15 + 8),uVar20);
    }
    else {
      cVar16 = '\0';
    }
    if (cVar16 == '\0') {
      AIStrategicObject::randomizePos(*(AIStrategicObject **)(iVar15 + 8),iVar10,0.8,pVVar24);
      iVar14 = 0;
      do {
        pVVar24 = (Vec2 *)&local_528;
        cVar16 = (**(code **)(*piVar6 + 0x78))(piVar6,pBVar1);
        if (cVar16 != '\0') goto LAB_0061d9b0;
        AIStrategicObject::randomizePos(*(AIStrategicObject **)(iVar15 + 8),iVar10,0.8,pVVar24);
        iVar14 = iVar14 + 1;
      } while (iVar14 < 0x14);
      pfVar13 = (float *)(**(code **)(**(int **)(iVar15 + 8) + 0x14))
                                   (*(int **)(iVar15 + 8),pBVar1,uVar17);
      local_524 = pfVar13[1];
      local_528 = *pfVar13;
LAB_0061d9b0:
      dVar28 = (double)local_524;
      uVar2 = *(undefined4 *)(this_00 + 0xec);
      dVar27 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)local_528,dVar28);
      local_4e0 = local_528;
      local_4ec = (float)(dVar27 + 25.0);
      lVar19 = uVar7 - 0x520;
      local_4e8 = (float)dVar28;
      local_418 = local_528;
      local_4f0 = local_528;
      local_4e4 = uVar2;
      local_4dc = local_4ec;
      local_4d8 = local_4e8;
      local_414 = local_4ec;
      local_410 = local_4e8;
      std::
      __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
      ::insert(uVar7 - 0x548,lVar19,uVar7 - 0x544,uVar7 - 0x4f0);
      uVar20 = (uint)lVar19;
      dVar27 = (double)(float)((double)*(float *)(*(int *)(piVar23[2] + 8) +
                                                  (int)((uVar17 & 0xffffffff) << 2) + 0x94) * 0.25 +
                              dVar26);
      this_01 = operator_new(0x20);
      if (this_01 == (WPMoveToBeachLanding *)0x0) {
        std::string::string(asStack_46c,"");
        std::string::string(asStack_460,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar7 - 0x238,4,uVar7 - 0x46c,0,uVar7 - 0x460);
        std::operator<<(aoStack_218,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_238);
        std::string::~string(asStack_460);
        std::string::~string(asStack_46c);
      }
      else {
        WPMoveTo::WPMoveTo((WPMoveTo *)this_01,(float)dVar27,uVar20,(list *)0x2);
      }
    }
    else {
      this_01 = operator_new(0x20);
      if (this_01 == (WPMoveToBeachLanding *)0x0) {
        std::string::string(asStack_484,"");
        std::string::string(asStack_478,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar7 - 0x2d0,4,uVar7 - 0x484,0,uVar7 - 0x478);
        std::operator<<(aoStack_2b0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2d0);
        std::string::~string(asStack_478);
        std::string::~string(asStack_484);
      }
      else {
        pPVar11 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))(uVar8);
        pAVar12 = (AILandingZone *)getClosestLandingZone(*(AIStrategicArea **)(iVar15 + 8),pPVar11);
        WPBeachLanding::WPBeachLanding
                  ((WPBeachLanding *)this_01,pAVar12,(float)dVar26,(int)pVVar24,pBVar1);
      }
    }
  }
  else {
    uVar3 = piVar23[2];
    dVar28 = 25.0;
    dVar30 = 0.25;
    while( true ) {
      iVar15 = (int)uVar22;
      uVar21 = (uint)uVar18;
      if ((ulonglong)uVar3 == (lVar19 + 4U & 0xffffffff)) break;
      iVar15 = (**(code **)(**(int **)(uVar3 + 8) + 8))();
      if (iVar15 == 0) {
        uVar18 = (ulonglong)uVar20;
        unaff_r31 = isLandingZoneUser(*(AIStrategicArea **)(uVar3 + 8),uVar20);
        iVar15 = (int)uVar22;
        uVar21 = (uint)uVar18;
        if (unaff_r31 != '\0') break;
      }
      else {
        unaff_r31 = '\0';
      }
      if ((ulonglong)uVar3 != (ulonglong)(uint)piVar23[2]) {
        uVar22 = uVar17;
        (**(code **)(**(int **)(uVar3 + 8) + 0x14))(*(int **)(uVar3 + 8),(ulonglong)uVar20);
        iVar15 = 0;
        AIStrategicObject::randomizePos
                  (*(AIStrategicObject **)(uVar3 + 8),iVar10,0.8,(Vec2 *)uVar22);
        do {
          pVVar24 = (Vec2 *)&local_528;
          cVar16 = (**(code **)(*piVar6 + 0x78))(piVar6,pBVar1);
          if (cVar16 != '\0') goto LAB_0061dbfc;
          AIStrategicObject::randomizePos(*(AIStrategicObject **)(uVar3 + 8),iVar10,0.8,pVVar24);
          iVar15 = iVar15 + 1;
        } while (iVar15 < 0x14);
        pfVar13 = (float *)(**(code **)(*(int *)this_00 + 0x14))(this_00,pBVar1,uVar17);
        local_524 = pfVar13[1];
        local_528 = *pfVar13;
LAB_0061dbfc:
        dVar29 = (double)local_524;
        uVar2 = *(undefined4 *)(*(int *)(uVar3 + 8) + 0xec);
        dVar27 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)local_528,dVar29);
        local_4cc = (float)(dVar28 + dVar27);
        local_4c8 = (float)dVar29;
        uVar18 = uVar7 - 0x520;
        local_4c0 = local_528;
        uVar22 = uVar7 - 0x53c;
        local_40c = local_528;
        local_4d0 = local_528;
        local_4c4 = uVar2;
        local_4bc = local_4cc;
        local_4b8 = local_4c8;
        local_408 = local_4cc;
        local_404 = local_4c8;
        std::
        __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
        ::insert(uVar7 - 0x540,uVar18,uVar22,uVar7 - 0x4d0);
        dVar27 = (double)(float)(dVar30 * (double)*(float *)((int)((uVar17 & 0xffffffff) << 2) +
                                                             *(int *)(uVar3 + 8) + 0x94) + dVar26);
      }
      uVar3 = *(uint *)(uVar3 + 4);
    }
    if (unaff_r31 == '\0') {
      this_01 = operator_new(0x20);
      if (this_01 == (WPMoveToBeachLanding *)0x0) {
        std::string::string(asStack_454,"");
        std::string::string(asStack_448,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar7 - 0x1a0,4,uVar7 - 0x454,0,uVar7 - 0x448);
        std::operator<<(aoStack_180,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_1a0);
        std::string::~string(asStack_448);
        std::string::~string(asStack_454);
      }
      else {
        WPMoveTo::WPMoveTo((WPMoveTo *)this_01,(float)dVar27,uVar21,(list *)0x2);
      }
    }
    else {
      this_01 = operator_new(0x2c);
      if (this_01 == (WPMoveToBeachLanding *)0x0) {
        std::string::string(asStack_43c,"");
        std::string::string(asStack_430,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar7 - 0x108,4,uVar7 - 0x43c,0,uVar7 - 0x430);
        std::operator<<(aoStack_e8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_108);
        std::string::~string(asStack_430);
        std::string::~string(asStack_43c);
      }
      else {
        pPVar11 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))(uVar8);
        pAVar12 = (AILandingZone *)getClosestLandingZone(*(AIStrategicArea **)(uVar3 + 8),pPVar11);
        WPMoveToBeachLanding::WPMoveToBeachLanding
                  (this_01,pAVar12,(float)dVar27,iVar15,(int)pBVar1,(list *)0x3,(Bot *)a_Stack_520);
      }
    }
  }
  (**(code **)(*piVar9 + 0x44))(piVar9,this_01);
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  erase(uVar7 - 0x538,uVar7 - 0x520,uVar7 - 0x534,uVar7 - 0x530);
  FUN_007a4518();
  return;
}


