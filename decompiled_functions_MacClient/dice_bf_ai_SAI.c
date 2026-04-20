/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::SAI
 * Entry: 0062182c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::SAI(int, int, int, dice::ref2::Vec2, dice::ref2::Vec2) */

void __thiscall
dice::bf::ai::SAI::SAI
          (SAI *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  ulonglong uVar2;
  SAIMap *pSVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar9;
  ulonglong uVar3;
  int iVar8;
  int iVar10;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  uint local_430;
  uint local_42c;
  uint local_428;
  uint local_424;
  uint local_420;
  uint local_41c;
  int local_418 [2];
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  string asStack_3c0 [12];
  string asStack_3b4 [12];
  string asStack_3a8 [12];
  string asStack_39c [12];
  string asStack_390 [12];
  string asStack_384 [12];
  string asStack_378 [12];
  string asStack_36c [12];
  string asStack_360 [12];
  string asStack_354 [12];
  string asStack_348 [12];
  string asStack_33c [12];
  string asStack_330 [12];
  string asStack_324 [12];
  Debug aDStack_318 [32];
  ostream aoStack_2f8 [120];
  Debug aDStack_280 [32];
  ostream aoStack_260 [120];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  *(undefined **)this = &DAT_009722b8;
  *(undefined ***)this = &PTR_addStrategy_0094226c;
  this[8] = (SAI)0x0;
  *(float *)(this + 0xc) = -1000.0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(float *)(this + 0x44) = -1000.0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(SAI **)(this + 0x50) = this + 0x4c;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  uStack00000030 = param_7;
  uStack00000034 = param_8;
  std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::__list_deleter
            ((__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)(this + 0x60))
  ;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(SAI **)(this + 0x8c) = this + 0x88;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(SAI **)(this + 0xe0) = this + 0xdc;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(SAI **)(this + 0xec) = this + 0xe8;
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0xf0));
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0xfc));
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0x108));
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  EnemyStatistics::EnemyStatistics((EnemyStatistics *)(this + 0x124));
  EnemyStatistics::EnemyStatistics((EnemyStatistics *)(this + 0x15c));
  *(undefined4 *)(this + 500) = 0x12;
  uVar1 = (uint)param_2;
  *(float *)(this + 0x1f8) = -1000.0;
  *(uint *)(this + 0x1fc) = uVar1;
  *(int *)(this + 0x200) = 1 << (uVar1 & 0x3f);
  *(int *)(this + 0x204) = 1 << ((uint)LZCOUNT(1 - uVar1) >> 5) + 1;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(SAI **)(this + 0x210) = this + 0x20c;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(SAI **)(this + 0x21c) = this + 0x218;
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0x220));
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0x22c));
  this[0x238] = (SAI)0x0;
  this[0x239] = (SAI)0x0;
  this[0x244] = (SAI)0x0;
  this[0x245] = (SAI)0x0;
  this[0x246] = (SAI)0x1;
  this[0x248] = (SAI)0x1;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x254) = 0;
  *(SAI **)(this + 600) = this + 0x254;
  pSVar4 = operator_new(0x90);
  if (pSVar4 == (SAIMap *)0x0) {
    std::string::string(asStack_390,"");
    std::string::string(asStack_384,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_318,4,asStack_390,0,asStack_384);
    std::operator<<(aoStack_2f8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_318);
    std::string::~string(asStack_384);
    std::string::~string(asStack_390);
  }
  else {
    SAIMap::SAIMap(pSVar4,param_2,1,1,uStack00000028,uStack0000002c,uStack00000030,uStack00000034);
  }
  *(SAIMap **)(this + 4) = pSVar4;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  std::string::string(asStack_3c0,"Idle");
  uVar5 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_3c0);
  *(undefined4 *)(this + 0x9c) = uVar5;
  std::string::~string(asStack_3c0);
  std::string::string(asStack_3b4,"MoveTo");
  uVar5 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_3b4);
  *(undefined4 *)(this + 0xa0) = uVar5;
  std::string::~string(asStack_3b4);
  std::string::string(asStack_3a8,"Avoid");
  uVar5 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_3a8);
  *(undefined4 *)(this + 0xa4) = uVar5;
  std::string::~string(asStack_3a8);
  std::string::string(asStack_39c,"Fire");
  uVar5 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_39c);
  *(undefined4 *)(this + 0xa8) = uVar5;
  std::string::~string(asStack_39c);
  iVar6 = createUnitMods();
  *(int *)(this + 0xac) = iVar6;
  *(float *)(iVar6 + *(int *)(this + 0x9c) * 4) = 1.3;
  iVar6 = createUnitMods();
  *(int *)(this + 0xb0) = iVar6;
  *(float *)(iVar6 + *(int *)(this + 0xa0) * 4) = 1.3;
  iVar6 = createUnitMods();
  *(int *)(this + 0xb4) = iVar6;
  *(float *)(iVar6 + *(int *)(this + 0xa8) * 4) = 1.3;
  iVar6 = createUnitMods();
  *(int *)(this + 0xb8) = iVar6;
  *(float *)(iVar6 + *(int *)(this + 0xa8) * 4) = 1.3;
  puVar7 = operator_new(8);
  if (puVar7 == (undefined4 *)0x0) {
    std::string::string(asStack_378,"");
    std::string::string(asStack_36c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_280,4,asStack_378,0,asStack_36c);
    std::operator<<(aoStack_260,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_280);
    std::string::~string(asStack_36c);
    std::string::~string(asStack_378);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x9c);
    *puVar7 = *(undefined4 *)(this + 0xac);
    *(char *)(puVar7 + 1) = (char)uVar5;
  }
  *(undefined4 **)(this + 0xbc) = puVar7;
  puVar7 = operator_new(8);
  if (puVar7 == (undefined4 *)0x0) {
    std::string::string(asStack_360,"");
    std::string::string(asStack_354,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_360,0,asStack_354);
    std::operator<<(aoStack_1c8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_1e8);
    std::string::~string(asStack_354);
    std::string::~string(asStack_360);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0xa0);
    *puVar7 = *(undefined4 *)(this + 0xb0);
    *(char *)(puVar7 + 1) = (char)uVar5;
  }
  *(undefined4 **)(this + 0xc0) = puVar7;
  puVar7 = operator_new(8);
  if (puVar7 == (undefined4 *)0x0) {
    std::string::string(asStack_348,"");
    std::string::string(asStack_33c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_348,0,asStack_33c);
    std::operator<<(aoStack_130,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_150);
    std::string::~string(asStack_33c);
    std::string::~string(asStack_348);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0xa8);
    *puVar7 = *(undefined4 *)(this + 0xb4);
    *(char *)(puVar7 + 1) = (char)uVar5;
  }
  *(undefined4 **)(this + 0xc4) = puVar7;
  puVar7 = operator_new(8);
  if (puVar7 == (undefined4 *)0x0) {
    std::string::string(asStack_330,"");
    std::string::string(asStack_324,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_330,0,asStack_324);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_324);
    std::string::~string(asStack_330);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0xa0);
    *puVar7 = *(undefined4 *)(this + 0xb8);
    *(char *)(puVar7 + 1) = (char)uVar5;
  }
  *(undefined4 **)(this + 200) = puVar7;
  cVar9 = (**(code **)(*IAISettings::instance + 0x70))();
  if (cVar9 != '\0') {
    local_418[0] = SAIMapRenderUtil::createRenderInfo(*(undefined4 *)(this + 4),0);
    local_410 = -1.0;
    local_40c = -1.0;
    ref2::rend::OverlayTexture::setPosition
              (*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_410);
    local_408 = 0.0;
    local_404 = 0.0;
    ref2::rend::OverlayTexture::setSize(*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_408);
    if (local_418[0] != 0) {
      local_430 = local_430 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (this + 0x38,local_418,local_430);
    }
    local_418[0] = SAIMapRenderUtil::createRenderInfo(*(undefined4 *)(this + 4),0);
    local_400 = 0.1;
    local_3fc = 0.8;
    ref2::rend::OverlayTexture::setPosition
              (*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_400);
    local_3f8 = 0.2;
    local_3f4 = 0.2;
    ref2::rend::OverlayTexture::setSize(*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_3f8);
    if (local_418[0] != 0) {
      local_42c = local_42c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (this + 0x38,local_418,local_42c);
    }
    local_418[0] = SAIMapRenderUtil::createRenderInfo(*(undefined4 *)(this + 4),6);
    local_3f0 = 0.31;
    local_3ec = 0.8;
    ref2::rend::OverlayTexture::setPosition
              (*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_3f0);
    local_3e8 = 0.2;
    local_3e4 = 0.2;
    ref2::rend::OverlayTexture::setSize(*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_3e8);
    if (local_418[0] != 0) {
      local_428 = local_428 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (this + 0x38,local_418,local_428);
    }
    local_418[0] = SAIMapRenderUtil::createRenderInfo(*(undefined4 *)(this + 4),5);
    local_3e0 = 0.52;
    local_3dc = 0.8;
    ref2::rend::OverlayTexture::setPosition
              (*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_3e0);
    local_3d8 = 0.2;
    local_3d4 = 0.2;
    ref2::rend::OverlayTexture::setSize(*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_3d8);
    if (local_418[0] != 0) {
      local_424 = local_424 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (this + 0x38,local_418,local_424);
    }
    local_418[0] = SAIMapRenderUtil::createRenderInfo(*(undefined4 *)(this + 4),7);
    local_3d0 = 0.8;
    local_3cc = 0.5;
    ref2::rend::OverlayTexture::setPosition
              (*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_3d0);
    local_3c8 = 0.2;
    local_3c4 = 0.2;
    ref2::rend::OverlayTexture::setSize(*(OverlayTexture **)(local_418[0] + 8),(Vec2 *)&local_3c8);
    if (local_418[0] != 0) {
      local_420 = local_420 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (this + 0x38,local_418,local_420);
    }
  }
  *(float *)(this + 0x194) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1c4) = 0.0;
  *(float *)(this + 0x1dc) = 0.0;
  *(float *)(this + 0x198) = 0.0;
  *(float *)(this + 0x1b0) = 0.0;
  *(float *)(this + 0x1c8) = 0.0;
  *(float *)(this + 0x1e0) = 0.0;
  *(float *)(this + 0x19c) = 0.0;
  *(float *)(this + 0x1b4) = 0.0;
  *(float *)(this + 0x1cc) = 0.0;
  *(float *)(this + 0x1e4) = 0.0;
  *(float *)(this + 0x1a0) = 0.0;
  *(float *)(this + 0x1b8) = 0.0;
  *(float *)(this + 0x1d0) = 0.0;
  *(float *)(this + 0x1e8) = 0.0;
  *(float *)(this + 0x1a4) = 0.0;
  *(float *)(this + 0x1bc) = 0.0;
  *(float *)(this + 0x1d4) = 0.0;
  *(float *)(this + 0x1ec) = 0.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1c0) = 0.0;
  *(float *)(this + 0x1d8) = 0.0;
  *(float *)(this + 0x1f0) = 0.0;
  uVar3 = (**(code **)(*IAISettings::instance + 8))();
  local_41c = (uint)local_41c._1_3_;
  uVar2 = (ulonglong)*(uint *)(this + 0x58);
  if (uVar2 < (uVar3 & 0xffffffff)) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (this + 0x54,uVar3 - uVar2,local_41c);
  }
  else if ((uVar3 & 0xffffffff) < uVar2) {
    *(int *)(this + 0x58) = (int)uVar3;
  }
  iVar10 = 0;
  for (iVar6 = 0; iVar8 = (**(code **)(*IAISettings::instance + 8))(), iVar6 < iVar8;
      iVar6 = iVar6 + 1) {
    *(undefined4 *)(*(int *)(this + 0x54) + iVar10) = 0;
    iVar10 = iVar10 + 4;
  }
  return;
}


