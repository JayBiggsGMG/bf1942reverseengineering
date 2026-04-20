/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai15AIStrategicAreaC1ERKSsNS_4ref24Pos2ES7_f
 * Entry: 00619744
 * Naming: semantic
 */


void __ZN4dice2bf2ai15AIStrategicAreaC1ERKSsNS_4ref24Pos2ES7_f
               (double param_1,AIStrategicObject *param_2,string *param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar8;
  uint uVar9;
  longlong lVar6;
  void *pvVar10;
  longlong lVar7;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  double dVar15;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  string asStack_5c0 [12];
  string asStack_5b4 [12];
  string asStack_5a8 [12];
  string asStack_59c [12];
  string asStack_590 [12];
  string asStack_584 [12];
  string asStack_578 [12];
  string asStack_56c [12];
  string asStack_560 [12];
  string asStack_554 [12];
  string asStack_548 [12];
  string asStack_53c [12];
  string asStack_530 [12];
  string asStack_524 [12];
  string asStack_518 [12];
  string asStack_50c [12];
  Debug aDStack_500 [32];
  ostream aoStack_4e0 [120];
  Debug aDStack_468 [32];
  ostream aoStack_448 [120];
  Debug aDStack_3d0 [32];
  ostream aoStack_3b0 [120];
  Debug aDStack_338 [32];
  ostream aoStack_318 [120];
  Debug aDStack_2a0 [32];
  ostream aoStack_280 [120];
  Debug aDStack_208 [32];
  ostream aoStack_1e8 [120];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  ulong uVar11;
  
  uStack00000020 = param_4;
  uStack00000024 = param_5;
  uStack00000028 = param_6;
  uStack0000002c = param_7;
  dice::bf::ai::AIStrategicObject::AIStrategicObject(param_2,(float)param_1);
  *(undefined ***)param_2 = &PTR__AIStrategicArea_00942148;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(param_2 + 0x108));
  *(undefined4 *)(param_2 + 0x114) = uStack00000020;
  *(undefined4 *)(param_2 + 0x118) = uStack00000024;
  *(undefined4 *)(param_2 + 0x120) = 0;
  *(undefined4 *)(param_2 + 0x124) = 0;
  *(undefined4 *)(param_2 + 0x128) = 0;
  *(undefined4 *)(param_2 + 300) = 0;
  *(undefined4 *)(param_2 + 0x130) = 0;
  *(undefined4 *)(param_2 + 0x134) = 0;
  std::string::string((string *)(param_2 + 0x138),param_3);
  *(undefined4 *)(param_2 + 0x144) = 0;
  *(undefined4 *)(param_2 + 0x148) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x154) = 0;
  *(undefined4 *)(param_2 + 0x158) = 0;
  *(undefined4 *)(param_2 + 0x15c) = 0;
  *(undefined4 *)(param_2 + 0x160) = 0;
  param_2[0x172] = (AIStrategicObject)0x0;
  ___cxa_vec_ctor(param_2 + 0x18c,2,0xc,
                  std::
                  list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
                  ::list,std::
                         list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
                         ::~list);
  *(float *)(param_2 + 0x1a8) = 0.0;
  if (*(int *)(param_2 + 0x158) != 0) {
    *(undefined4 *)(param_2 + 0x158) = 0;
  }
  if (*(int *)(param_2 + 0x124) != 0) {
    *(undefined4 *)(param_2 + 0x124) = 0;
  }
  *(undefined4 *)(param_2 + 0x84) = uStack00000028;
  *(undefined4 *)(param_2 + 0x88) = uStack0000002c;
  *(undefined4 *)(param_2 + 0x8c) = uStack00000028;
  *(undefined4 *)(param_2 + 0x90) = uStack0000002c;
  param_2[0x170] = (AIStrategicObject)0x1;
  param_2[0x171] = (AIStrategicObject)0x1;
  uVar5 = (**(code **)(*dice::bf::ai::IAIPathfinding::instance + 8))();
  uVar8 = ___cxa_vec_new(uVar5,8,0,dice::ref2::Pos2::Pos2,0);
  uVar4 = uStack0000002c;
  uVar3 = uStack00000028;
  *(undefined4 *)(param_2 + 0x11c) = uVar8;
  uVar12 = 0;
  iVar13 = 0;
  while( true ) {
    uVar9 = (**(code **)(*dice::bf::ai::IAIPathfinding::instance + 8))();
    if (uVar9 <= uVar12) break;
    iVar1 = *(int *)(param_2 + 0x11c);
    uVar12 = uVar12 + 1;
    *(undefined4 *)(iVar13 + iVar1) = uVar3;
    iVar1 = iVar1 + iVar13;
    iVar13 = iVar13 + 8;
    *(undefined4 *)(iVar1 + 4) = uVar4;
  }
  *(undefined4 *)(param_2 + 0x14c) = 0x19;
  *(undefined4 *)(param_2 + 0x150) = 0x19;
  lVar6 = (**(code **)(*dice::bf::ai::IAISettings::instance + 0x58))();
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  uVar11 = (ulong)lVar6;
  pvVar10 = operator_new__(uVar11);
  if (pvVar10 == (void *)0x0) {
    std::string::string(asStack_5c0,"");
    std::string::string(asStack_5b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_500,4,asStack_5c0,0,asStack_5b4);
    std::operator<<(aoStack_4e0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_500);
    std::string::~string(asStack_5b4);
    std::string::~string(asStack_5c0);
  }
  *(void **)(param_2 + 0x168) = pvVar10;
  pvVar10 = operator_new__(uVar11);
  if (pvVar10 == (void *)0x0) {
    std::string::string(asStack_5a8,"");
    std::string::string(asStack_59c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_468,4,asStack_5a8,0,asStack_59c);
    std::operator<<(aoStack_448,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_468);
    std::string::~string(asStack_59c);
    std::string::~string(asStack_5a8);
  }
  *(void **)(param_2 + 0x16c) = pvVar10;
  lVar7 = ___cxa_vec_new(lVar6,0xc,4,
                         std::
                         list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                         ::list,std::
                                list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                                ::~list);
  if (lVar7 == 0) {
    std::string::string(asStack_590,"");
    std::string::string(asStack_584,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3d0,4,asStack_590,0,asStack_584);
    std::operator<<(aoStack_3b0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_3d0);
    std::string::~string(asStack_584);
    std::string::~string(asStack_590);
  }
  *(int *)(param_2 + 0x174) = (int)lVar7;
  lVar7 = ___cxa_vec_new(lVar6,0xc,4,
                         std::
                         list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                         ::list,std::
                                list<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                                ::~list);
  if (lVar7 == 0) {
    std::string::string(asStack_578,"");
    std::string::string(asStack_56c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_338,4,asStack_578,0,asStack_56c);
    std::operator<<(aoStack_318,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_338);
    std::string::~string(asStack_56c);
    std::string::~string(asStack_578);
  }
  *(int *)(param_2 + 0x178) = (int)lVar7;
  lVar7 = ___cxa_vec_new(lVar6,0xc,4,
                         std::
                         map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
                         ::map,std::
                               map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
                               ::~map);
  if (lVar7 == 0) {
    std::string::string(asStack_560,"");
    std::string::string(asStack_554,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2a0,4,asStack_560,0,asStack_554);
    std::operator<<(aoStack_280,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_2a0);
    std::string::~string(asStack_554);
    std::string::~string(asStack_560);
  }
  *(int *)(param_2 + 0x17c) = (int)lVar7;
  lVar7 = ___cxa_vec_new(lVar6,0xc,4,
                         std::
                         map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
                         ::map,std::
                               map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
                               ::~map);
  if (lVar7 == 0) {
    std::string::string(asStack_548,"");
    std::string::string(asStack_53c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_208,4,asStack_548,0,asStack_53c);
    std::operator<<(aoStack_1e8,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_208);
    std::string::~string(asStack_53c);
    std::string::~string(asStack_548);
  }
  *(int *)(param_2 + 0x180) = (int)lVar7;
  lVar7 = ___cxa_vec_new(lVar6,0xc,4,
                         std::
                         map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                         ::map,std::
                               map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                               ::~map);
  if (lVar7 == 0) {
    std::string::string(asStack_530,"");
    std::string::string(asStack_524,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_530,0,asStack_524);
    std::operator<<(aoStack_150,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_170);
    std::string::~string(asStack_524);
    std::string::~string(asStack_530);
  }
  *(int *)(param_2 + 0x184) = (int)lVar7;
  lVar7 = ___cxa_vec_new(lVar6,0xc,4,
                         std::
                         map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                         ::map,std::
                               map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                               ::~map);
  if (lVar7 == 0) {
    std::string::string(asStack_518,"");
    std::string::string(asStack_50c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_518,0,asStack_50c);
    std::operator<<(aoStack_b8,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_d8);
    std::string::~string(asStack_50c);
    std::string::~string(asStack_518);
  }
  *(int *)(param_2 + 0x188) = (int)lVar7;
  param_2[0x164] = (AIStrategicObject)0x1;
  lVar7 = 0;
  param_2[0x165] = (AIStrategicObject)0x1;
  if (0 < (int)uVar11) {
    if (8 < (int)uVar11) {
      bVar2 = false;
      if (-1 < (int)uVar11) {
        if ((int)uVar11 < 0x7fffffff) {
          bVar2 = true;
        }
      }
      if ((bVar2) && (uVar14 = (ulonglong)(lVar6 + -1 << 0x20) >> 0x23, 0 < (int)(uVar11 - 8))) {
        do {
          iVar13 = (int)lVar7;
          *(undefined1 *)(*(int *)(param_2 + 0x168) + iVar13) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x16c) + iVar13) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x168) + iVar13 + 1) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x16c) + iVar13 + 1) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x168) + iVar13 + 2) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x16c) + iVar13 + 2) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x168) + iVar13 + 3) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x16c) + iVar13 + 3) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x168) + iVar13 + 4) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x16c) + iVar13 + 4) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x168) + iVar13 + 5) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x16c) + iVar13 + 5) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x168) + iVar13 + 6) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x16c) + iVar13 + 6) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x168) + iVar13 + 7) = 1;
          *(undefined1 *)(*(int *)(param_2 + 0x16c) + iVar13 + 7) = 1;
          lVar7 = lVar7 + 8;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
    }
    lVar6 = lVar6 - lVar7;
    if ((int)lVar7 < (int)uVar11) {
      do {
        *(undefined1 *)(*(int *)(param_2 + 0x168) + (int)lVar7) = 1;
        *(undefined1 *)(*(int *)(param_2 + 0x16c) + (int)lVar7) = 1;
        lVar7 = lVar7 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  dVar15 = (double)_sqrt((double)((*(float *)(param_2 + 0x114) - *(float *)(param_2 + 0x84)) *
                                  (*(float *)(param_2 + 0x114) - *(float *)(param_2 + 0x84)) +
                                 (*(float *)(param_2 + 0x118) - *(float *)(param_2 + 0x88)) *
                                 (*(float *)(param_2 + 0x118) - *(float *)(param_2 + 0x88))));
  *(float *)(param_2 + 0x98) = (float)dVar15;
  dVar15 = (double)_sqrt((double)((*(float *)(param_2 + 0x114) - *(float *)(param_2 + 0x8c)) *
                                  (*(float *)(param_2 + 0x114) - *(float *)(param_2 + 0x8c)) +
                                 (*(float *)(param_2 + 0x118) - *(float *)(param_2 + 0x90)) *
                                 (*(float *)(param_2 + 0x118) - *(float *)(param_2 + 0x90))));
  *(float *)(param_2 + 0x9c) = (float)dVar15;
  *(undefined4 *)(param_2 + 0x1a4) = *(undefined4 *)(param_2 + 0x98);
  return;
}


