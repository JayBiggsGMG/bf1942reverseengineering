/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai7BotMainC1EPNS1_8AIPlayerEjPfffifPNS1_8BotOrderEPNS1_13BotMoralAdminEPNS1_9BotMemoryEPNS1_15PlanInterpreterEiPNS1_16UrgencyGeneratorEPSP_
 * Entry: 006f8a0c
 * Naming: semantic
 */


void __ZN4dice2bf2ai7BotMainC1EPNS1_8AIPlayerEjPfffifPNS1_8BotOrderEPNS1_13BotMoralAdminEPNS1_9BotMemoryEPNS1_15PlanInterpreterEiPNS1_16UrgencyGeneratorEPSP_
               (double param_1,double param_2,double param_3,BotMain *param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined8 param_8,undefined8 param_9,
               undefined4 param_10)

{
  void *pvVar1;
  IPathBuffer *pIVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  BAPContext *this;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  double dVar11;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  uint local_5c0;
  uint local_5bc;
  string asStack_5b8 [12];
  string asStack_5ac [12];
  string asStack_5a0 [12];
  string asStack_594 [12];
  string asStack_588 [12];
  string asStack_57c [12];
  string asStack_570 [12];
  string asStack_564 [12];
  string asStack_558 [12];
  string asStack_54c [12];
  string asStack_540 [12];
  string asStack_534 [12];
  string asStack_528 [12];
  string asStack_51c [12];
  string asStack_510 [12];
  string asStack_504 [12];
  Debug aDStack_4f8 [32];
  ostream aoStack_4d8 [120];
  Debug aDStack_460 [32];
  ostream aoStack_440 [120];
  Debug aDStack_3c8 [32];
  ostream aoStack_3a8 [120];
  Debug aDStack_330 [32];
  ostream aoStack_310 [120];
  Debug aDStack_298 [32];
  ostream aoStack_278 [120];
  Debug aDStack_200 [32];
  ostream aoStack_1e0 [120];
  Debug aDStack_168 [32];
  ostream aoStack_148 [120];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  *(undefined ***)param_4 = &PTR__Bot_009738d8;
  *(undefined ***)param_4 = &PTR__BotMain_00945110;
  *(undefined4 *)(param_4 + 0xc) = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  param_4[0x14] = (BotMain)0x1;
  param_4[0x15] = (BotMain)0x0;
  *(undefined4 *)(param_4 + 0x18) = param_6;
  *(undefined4 *)(param_4 + 0x1c) = param_7;
  *(float *)(param_4 + 0x20) = (float)param_1;
  *(float *)(param_4 + 0x24) = (float)param_2;
  *(float *)(param_4 + 0x28) = 1.0;
  *(undefined4 *)(param_4 + 0x2c) = param_10;
  *(undefined4 *)(param_4 + 0x30) = in_stack_00000048;
  *(float *)(param_4 + 0x34) = 0.01;
  *(float *)(param_4 + 0x38) = 0.0;
  *(float *)(param_4 + 0x3c) = (float)param_3;
  *(undefined4 *)(param_4 + 0x4c) = in_stack_00000040;
  param_4[0x58] = (BotMain)0x0;
  param_4[0x59] = (BotMain)0x0;
  param_4[0x5a] = (BotMain)0x0;
  param_4[0x5b] = (BotMain)0x0;
  param_4[0x5c] = (BotMain)0x0;
  param_4[0x5d] = (BotMain)0x0;
  *(undefined4 *)(param_4 + 100) = 0;
  *(undefined4 *)(param_4 + 0x68) = 0;
  *(undefined4 *)(param_4 + 0x6c) = 0;
  *(undefined4 *)(param_4 + 0x74) = 0;
  param_4[0x78] = (BotMain)0x0;
  *(undefined4 *)(param_4 + 0x80) = in_stack_0000003c;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(param_4 + 0x84));
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(param_4 + 0x90));
  *(undefined4 *)(param_4 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_4 + 0xa4) = in_stack_00000044;
  *(undefined4 *)(param_4 + 0xa8) = in_stack_0000004c;
  *(undefined4 *)(param_4 + 0xac) = in_stack_00000050;
  *(float *)(param_4 + 0xb4) = 0.0;
  *(float *)(param_4 + 0xb8) = 0.0;
  *(float *)(param_4 + 0xbc) = 0.0;
  *(undefined4 *)(param_4 + 0xc0) = 0;
  *(undefined4 *)(param_4 + 0xc4) = 0;
  *(BotMain **)(param_4 + 200) = param_4 + 0xc4;
  *(undefined4 *)(param_4 + 0xcc) = 0;
  *(undefined4 *)(param_4 + 0xd0) = 0;
  *(BotMain **)(param_4 + 0xd4) = param_4 + 0xd0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(param_4 + 0xdc));
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(param_4 + 0xe8));
  *(undefined4 *)(param_4 + 0xf4) = 0;
  *(undefined4 *)(param_4 + 0xf8) = 0;
  *(BotMain **)(param_4 + 0xfc) = param_4 + 0xf8;
  std::
  __list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
  ::__list_deleter((__list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
                    *)(param_4 + 0x100));
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(param_4 + 0x110));
  *(double *)(param_4 + 0x128) = -1000000.0;
  *(undefined4 *)(param_4 + 0x130) = 0;
  *(undefined4 *)(param_4 + 0x134) = 0;
  *(undefined4 *)(param_4 + 0x138) = 0;
  *(undefined4 *)(param_4 + 0x13c) = 0;
  *(undefined4 *)(param_4 + 0x140) = 0;
  *(undefined4 *)(param_4 + 0x144) = 0;
  *(float *)(param_4 + 0x148) = 0.0;
  std::
  __list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
  ::__list_deleter((__list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
                    *)(param_4 + 0x14c));
  *(float *)(param_4 + 0x158) = 0.0;
  *(float *)(param_4 + 0x15c) = 0.0;
  *(undefined4 *)(param_4 + 0x164) = 0;
  *(undefined4 *)(param_4 + 0x168) = 0;
  *(BotMain **)(param_4 + 0x16c) = param_4 + 0x168;
  pvVar1 = operator_new(0x7c);
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_5b8,"");
    std::string::string(asStack_5ac,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_4f8,4,asStack_5b8,0,asStack_5ac);
    std::operator<<(aoStack_4d8,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_4f8);
    std::string::~string(asStack_5ac);
    std::string::~string(asStack_5b8);
  }
  else {
    *(undefined1 *)((int)pvVar1 + 4) = 1;
    *(undefined1 *)((int)pvVar1 + 5) = 1;
    dice::ref2::Vec3::Vec3((Vec3 *)((int)pvVar1 + 8));
    dice::ref2::Vec3::Vec3((Vec3 *)((int)pvVar1 + 0x14));
    dice::ref2::Vec3::Vec3((Vec3 *)((int)pvVar1 + 0x20));
    dice::ref2::Vec3::Vec3((Vec3 *)((int)pvVar1 + 0x2c));
    dice::ref2::Vec3::Vec3((Vec3 *)((int)pvVar1 + 0x38));
    *(undefined1 *)((int)pvVar1 + 0x50) = 0;
    dice::ref2::Vec3::Vec3((Vec3 *)((int)pvVar1 + 0x54));
    dice::ref2::Vec3::Vec3((Vec3 *)((int)pvVar1 + 0x60));
    dice::ref2::Vec3::Vec3((Vec3 *)((int)pvVar1 + 0x6c));
  }
  *(void **)(param_4 + 0x170) = pvVar1;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(param_4 + 0x174));
  *(undefined4 *)(param_4 + 0x180) = 0;
  pIVar2 = operator_new(0xa4);
  if (pIVar2 != (IPathBuffer *)0x0) {
    dice::bf::ai::IPathBuffer::IPathBuffer(pIVar2);
    *(undefined ***)pIVar2 = &PTR_push_back_0097389c;
    *(undefined4 *)(pIVar2 + 4) = 0;
    *(undefined4 *)(pIVar2 + 8) = 0;
    *(undefined4 *)(pIVar2 + 0xc) = 3;
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x10));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x1c));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x28));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x34));
    dice::ref2::Pos2::Pos2((Pos2 *)(pIVar2 + 0x40));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x50));
    *(float *)(pIVar2 + 0x5c) = 0.0;
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 100));
    std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
              ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(pIVar2 + 0x70));
    std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
              ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(pIVar2 + 0x88));
    *(undefined4 *)(pIVar2 + 0xa0) = 0;
  }
  *(IPathBuffer **)(param_4 + 0x188) = pIVar2;
  pIVar2 = operator_new(0xa4);
  if (pIVar2 != (IPathBuffer *)0x0) {
    dice::bf::ai::IPathBuffer::IPathBuffer(pIVar2);
    *(undefined ***)pIVar2 = &PTR_push_back_0097389c;
    *(undefined4 *)(pIVar2 + 4) = 0;
    *(undefined4 *)(pIVar2 + 8) = 0;
    *(undefined4 *)(pIVar2 + 0xc) = 3;
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x10));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x1c));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x28));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x34));
    dice::ref2::Pos2::Pos2((Pos2 *)(pIVar2 + 0x40));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x50));
    *(float *)(pIVar2 + 0x5c) = 0.0;
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 100));
    std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
              ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(pIVar2 + 0x70));
    std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
              ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(pIVar2 + 0x88));
    *(undefined4 *)(pIVar2 + 0xa0) = 0;
  }
  *(IPathBuffer **)(param_4 + 0x18c) = pIVar2;
  pIVar2 = operator_new(0xa4);
  if (pIVar2 != (IPathBuffer *)0x0) {
    dice::bf::ai::IPathBuffer::IPathBuffer(pIVar2);
    *(undefined ***)pIVar2 = &PTR_push_back_0097389c;
    *(undefined4 *)(pIVar2 + 4) = 0;
    *(undefined4 *)(pIVar2 + 8) = 0;
    *(undefined4 *)(pIVar2 + 0xc) = 3;
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x10));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x1c));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x28));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x34));
    dice::ref2::Pos2::Pos2((Pos2 *)(pIVar2 + 0x40));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x50));
    *(float *)(pIVar2 + 0x5c) = 0.0;
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 100));
    std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
              ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(pIVar2 + 0x70));
    std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
              ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(pIVar2 + 0x88));
    *(undefined4 *)(pIVar2 + 0xa0) = 0;
  }
  *(IPathBuffer **)(param_4 + 400) = pIVar2;
  pIVar2 = operator_new(0xa4);
  if (pIVar2 != (IPathBuffer *)0x0) {
    dice::bf::ai::IPathBuffer::IPathBuffer(pIVar2);
    *(undefined ***)pIVar2 = &PTR_push_back_0097389c;
    *(undefined4 *)(pIVar2 + 4) = 0;
    *(undefined4 *)(pIVar2 + 8) = 0;
    *(undefined4 *)(pIVar2 + 0xc) = 3;
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x10));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x1c));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x28));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x34));
    dice::ref2::Pos2::Pos2((Pos2 *)(pIVar2 + 0x40));
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 0x50));
    *(float *)(pIVar2 + 0x5c) = 0.0;
    dice::bf::ai::MapPos::MapPos((MapPos *)(pIVar2 + 100));
    std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
              ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(pIVar2 + 0x70));
    std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::deque
              ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(pIVar2 + 0x88));
    *(undefined4 *)(pIVar2 + 0xa0) = 0;
  }
  *(IPathBuffer **)(param_4 + 0x194) = pIVar2;
  param_4[0x1a8] = (BotMain)0x1;
  *(float *)(param_4 + 0x1ac) = -1.0;
  *(undefined4 *)(param_4 + 0x1b0) = 0;
  *(undefined4 *)(param_4 + 0x1b4) = 0;
  *(undefined4 *)(param_4 + 0x1b8) = 0;
  *(undefined4 *)(param_4 + 0x1bc) = 0xfff0bdc0;
  *(undefined4 *)(param_4 + 0x1c0) = 0xfff0bdc0;
  *(undefined4 *)(param_4 + 0x1c4) = 0xffffffff;
  *(undefined4 *)(param_4 + 0x1c8) = 0;
  *(undefined4 *)(param_4 + 0x1cc) = 0;
  *(BotMain **)(param_4 + 0x1d0) = param_4 + 0x1cc;
  param_4[0x1d4] = (BotMain)0x0;
  *(undefined4 *)(param_4 + 0x1d8) = 0xffffffff;
  *(undefined4 *)(param_4 + 0x1dc) = 0;
  *(float *)(param_4 + 0x1e0) = 0.0;
  *(float *)(param_4 + 0x1e4) = 0.0;
  *(float *)(param_4 + 0x1e8) = 1.0;
  *(float *)(param_4 + 0x1ec) = 1.0;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            ((__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(param_4 + 0x1f0))
  ;
  *(undefined4 *)(param_4 + 0x1fc) = 0xffffffff;
  *(float *)(param_4 + 0x204) = -3.4028235e+38;
  puVar3 = operator_new(8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  *(undefined4 **)(param_4 + 0x208) = puVar3;
  dVar11 = (double)(**(code **)(*dice::bf::ai::IAITimer::instance + 8))();
  *(float *)(param_4 + 0x20c) = (float)dVar11;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(param_4 + 0x210));
  *(undefined4 *)(param_4 + 0x21c) = 1;
  *(float *)(param_4 + 0x220) = -3.4028235e+38;
  param_4[0x224] = (BotMain)0x0;
  param_4[0x225] = (BotMain)0x0;
  param_4[0x226] = (BotMain)0x0;
  *(float *)(param_4 + 0x228) = 0.0;
  *(float *)(param_4 + 0x22c) = 0.0;
  *(float *)(param_4 + 0x230) = 0.0;
  *(undefined4 *)(param_4 + 0x234) = 0xffffffff;
  *(float *)(param_4 + 0x238) = -3.4028235e+38;
  param_4[0x23c] = (BotMain)0x0;
  *(float *)(param_4 + 0x260) = -100.0;
  *(undefined4 *)(param_4 + 0x264) = 0;
  *(undefined4 *)(param_4 + 0x268) = 0;
  *(undefined4 *)(param_4 + 0x26c) = 0;
  *(undefined4 *)(param_4 + 0x184) = *(undefined4 *)(param_4 + 0x188);
  pfVar4 = operator_new__((uint)dice::bf::ai::BotMain::mu8NBehaviours << 2);
  if (pfVar4 == (float *)0x0) {
    std::string::string(asStack_5a0,"");
    std::string::string(asStack_594,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_460,4,asStack_5a0,0,asStack_594);
    std::operator<<(aoStack_440,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_460);
    std::string::~string(asStack_594);
    std::string::~string(asStack_5a0);
  }
  iVar9 = 0;
  if (dice::bf::ai::BotMain::mu8NBehaviours != 0) {
    if (((8 < dice::bf::ai::BotMain::mu8NBehaviours) &&
        (dice::bf::ai::BotMain::mu8NBehaviours < 0x7fffffff)) &&
       (uVar10 = ((ulonglong)dice::bf::ai::BotMain::mu8NBehaviours - 1 << 0x20) >> 0x23,
       pfVar5 = pfVar4, 0 < (int)(dice::bf::ai::BotMain::mu8NBehaviours - 8))) {
      do {
        *pfVar5 = 1.0;
        iVar9 = iVar9 + 8;
        pfVar5[1] = 1.0;
        pfVar5[2] = 1.0;
        pfVar5[3] = 1.0;
        pfVar5[4] = 1.0;
        pfVar5[5] = 1.0;
        pfVar5[6] = 1.0;
        pfVar5[7] = 1.0;
        pfVar5 = pfVar5 + 8;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    iVar7 = (uint)dice::bf::ai::BotMain::mu8NBehaviours - iVar9;
    pfVar5 = pfVar4 + iVar9;
    if (iVar9 < (int)(uint)dice::bf::ai::BotMain::mu8NBehaviours) {
      do {
        *pfVar5 = 1.0;
        pfVar5 = pfVar5 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  *(float **)(param_4 + 0x44) = pfVar4;
  param_4[0x40] = (BotMain)0xff;
  pvVar1 = operator_new__((uint)dice::bf::ai::BotMain::mu8NBehaviours << 2);
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_588,"");
    std::string::string(asStack_57c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3c8,4,asStack_588,0,asStack_57c);
    std::operator<<(aoStack_3a8,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_3c8);
    std::string::~string(asStack_57c);
    std::string::~string(asStack_588);
  }
  *(void **)(param_4 + 0x60) = pvVar1;
  pvVar1 = operator_new__((uint)dice::bf::ai::BotMain::mu8NBehaviours << 2);
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_570,"");
    std::string::string(asStack_564,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_330,4,asStack_570,0,asStack_564);
    std::operator<<(aoStack_310,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_330);
    std::string::~string(asStack_564);
    std::string::~string(asStack_570);
  }
  *(void **)(param_4 + 0x70) = pvVar1;
  iVar9 = 0;
  if (dice::bf::ai::BotMain::mu8NBehaviours != 0) {
    if ((8 < dice::bf::ai::BotMain::mu8NBehaviours) &&
       (dice::bf::ai::BotMain::mu8NBehaviours < 0x7fffffff)) {
      uVar10 = ((ulonglong)dice::bf::ai::BotMain::mu8NBehaviours - 1 << 0x20) >> 0x23;
      iVar7 = 0;
      if (0 < (int)(dice::bf::ai::BotMain::mu8NBehaviours - 8)) {
        do {
          iVar9 = iVar9 + 8;
          *(undefined4 *)(*(int *)(param_4 + 0x70) + iVar7) = 0;
          *(undefined4 *)(*(int *)(param_4 + 0x70) + iVar7 + 4) = 0;
          *(undefined4 *)(*(int *)(param_4 + 0x70) + iVar7 + 8) = 0;
          *(undefined4 *)(*(int *)(param_4 + 0x70) + iVar7 + 0xc) = 0;
          *(undefined4 *)(*(int *)(param_4 + 0x70) + iVar7 + 0x10) = 0;
          *(undefined4 *)(*(int *)(param_4 + 0x70) + iVar7 + 0x14) = 0;
          *(undefined4 *)(*(int *)(param_4 + 0x70) + iVar7 + 0x18) = 0;
          *(undefined4 *)(*(int *)(param_4 + 0x70) + iVar7 + 0x1c) = 0;
          iVar7 = iVar7 + 0x20;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar8 = iVar9 << 2;
    iVar7 = (uint)dice::bf::ai::BotMain::mu8NBehaviours - iVar9;
    if (iVar9 < (int)(uint)dice::bf::ai::BotMain::mu8NBehaviours) {
      do {
        *(undefined4 *)(*(int *)(param_4 + 0x70) + iVar8) = 0;
        iVar8 = iVar8 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  puVar3 = *(undefined4 **)(param_4 + 0x4c);
  *puVar3 = 0xffffffff;
  *(double *)(puVar3 + 4) = 0.0;
  if (*(BotMoralAdmin **)(param_4 + 0x80) != (BotMoralAdmin *)0x0) {
    dice::bf::ai::BotMoralAdmin::moralUpdate(*(BotMoralAdmin **)(param_4 + 0x80),param_4);
  }
  if (in_stack_00000038 != 0) {
    (**(code **)(*(int *)param_4 + 0x48))(param_4,in_stack_00000038);
  }
  *(float *)(param_4 + 0x54) = 0.0;
  *(undefined4 *)(param_4 + 0x7c) = 0;
  if ((*(int *)(param_4 + 0x80) != 0) && (in_stack_00000038 != 0)) {
    dice::bf::ai::BotMain::calculateMods(param_4);
  }
  pfVar5 = operator_new(0xec);
  if (pfVar5 == (float *)0x0) {
    std::string::string(asStack_558,"");
    std::string::string(asStack_54c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_298,4,asStack_558,0,asStack_54c);
    std::operator<<(aoStack_278,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_298);
    std::string::~string(asStack_54c);
    std::string::~string(asStack_558);
  }
  else {
    pfVar5[0x38] = 0.0;
    pfVar5[0x37] = 0.0;
    pfVar5[0x3a] = 0.0;
    pfVar5[0x39] = 0.0;
    *pfVar5 = 0.0;
    pfVar5[1] = 0.0;
    pfVar5[2] = 0.0;
    pfVar5[3] = 0.0;
    pfVar5[4] = 0.0;
    pfVar5[5] = 0.0;
    pfVar5[6] = 0.0;
    pfVar5[7] = 0.0;
    pfVar5[8] = 0.0;
    pfVar5[9] = 0.0;
    pfVar5[10] = 0.0;
    pfVar5[0xb] = 0.0;
    pfVar5[0xc] = 0.0;
    pfVar5[0xd] = 0.0;
    pfVar5[0xe] = 0.0;
    pfVar5[0xf] = 0.0;
    pfVar5[0x10] = 0.0;
    pfVar5[0x11] = 0.0;
    pfVar5[0x12] = 0.0;
    pfVar5[0x13] = 0.0;
    pfVar5[0x14] = 0.0;
    pfVar5[0x15] = 0.0;
    pfVar5[0x16] = 0.0;
    pfVar5[0x17] = 0.0;
    pfVar5[0x18] = 0.0;
    pfVar5[0x19] = 0.0;
    pfVar5[0x1a] = 0.0;
    pfVar5[0x1b] = 0.0;
    pfVar5[0x1c] = 0.0;
    pfVar5[0x1d] = 0.0;
    pfVar5[0x1e] = 0.0;
    pfVar5[0x1f] = 0.0;
    pfVar5[0x20] = 0.0;
    pfVar5[0x21] = 0.0;
    pfVar5[0x22] = 0.0;
    pfVar5[0x23] = 0.0;
    pfVar5[0x24] = 0.0;
    pfVar5[0x25] = 0.0;
    pfVar5[0x26] = 0.0;
    pfVar5[0x27] = 0.0;
    pfVar5[0x28] = 0.0;
    pfVar5[0x29] = 0.0;
    pfVar5[0x2a] = 0.0;
    pfVar5[0x2b] = 0.0;
    pfVar5[0x2c] = 0.0;
    pfVar5[0x2d] = 0.0;
    pfVar5[0x2e] = 0.0;
    pfVar5[0x2f] = 0.0;
    pfVar5[0x30] = 0.0;
    pfVar5[0x31] = 0.0;
    pfVar5[0x32] = 0.0;
    pfVar5[0x33] = 0.0;
    pfVar5[0x34] = 0.0;
    pfVar5[0x35] = 0.0;
    pfVar5[0x36] = 0.0;
  }
  *(float **)(param_4 + 4) = pfVar5;
  *pfVar5 = 0.0;
  pfVar5[1] = 0.0;
  pfVar5[2] = 0.0;
  pfVar5[3] = 0.0;
  pfVar5[4] = 0.0;
  pfVar5[5] = 0.0;
  pfVar5[6] = 0.0;
  pfVar5[7] = 0.0;
  pfVar5[8] = 0.0;
  pfVar5[9] = 0.0;
  pfVar5[10] = 0.0;
  pfVar5[0xb] = 0.0;
  pfVar5[0xc] = 0.0;
  pfVar5[0xd] = 0.0;
  pfVar5[0xe] = 0.0;
  pfVar5[0xf] = 0.0;
  pfVar5[0x10] = 0.0;
  pfVar5[0x11] = 0.0;
  pfVar5[0x12] = 0.0;
  pfVar5[0x13] = 0.0;
  pfVar5[0x14] = 0.0;
  pfVar5[0x15] = 0.0;
  pfVar5[0x16] = 0.0;
  pfVar5[0x17] = 0.0;
  pfVar5[0x18] = 0.0;
  pfVar5[0x19] = 0.0;
  pfVar5[0x1a] = 0.0;
  pfVar5[0x1b] = 0.0;
  pfVar5[0x1c] = 0.0;
  pfVar5[0x1d] = 0.0;
  pfVar5[0x1e] = 0.0;
  pfVar5[0x1f] = 0.0;
  pfVar5[0x20] = 0.0;
  pfVar5[0x21] = 0.0;
  pfVar5[0x22] = 0.0;
  pfVar5[0x23] = 0.0;
  pfVar5[0x24] = 0.0;
  pfVar5[0x25] = 0.0;
  pfVar5[0x26] = 0.0;
  pfVar5[0x27] = 0.0;
  pfVar5[0x28] = 0.0;
  pfVar5[0x29] = 0.0;
  pfVar5[0x2a] = 0.0;
  pfVar5[0x2b] = 0.0;
  pfVar5[0x2c] = 0.0;
  pfVar5[0x2d] = 0.0;
  pfVar5[0x2e] = 0.0;
  pfVar5[0x2f] = 0.0;
  pfVar5[0x30] = 0.0;
  pfVar5[0x31] = 0.0;
  pfVar5[0x32] = 0.0;
  pfVar5[0x33] = 0.0;
  pfVar5[0x34] = 0.0;
  pfVar5[0x35] = 0.0;
  pfVar5[0x36] = 0.0;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 1;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 2;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 4;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 8;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x400;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x10;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x20;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x100;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x800000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x4000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x8000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x10000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x20000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x40000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x80000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x100000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x200000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x400000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x20000000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x10000000;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x400;
  *(uint *)(*(int *)(param_4 + 4) + 0xe0) = *(uint *)(*(int *)(param_4 + 4) + 0xe0) | 0x1000000;
  *(undefined4 *)(param_4 + 0xb0) = param_5;
  pvVar1 = operator_new(0x1d4);
  if (pvVar1 != (void *)0x0) {
    pfVar5 = (float *)((int)pvVar1 + 0x114);
    pfVar6 = (float *)((int)pvVar1 + 0x174);
    *(float *)((int)pvVar1 + 0xc0) = 0.0;
    *(float *)((int)pvVar1 + 0xc4) = 0.0;
    *(float *)((int)pvVar1 + 200) = 0.0;
    do {
      *pfVar5 = 0.0;
      pfVar5[1] = 0.0;
      pfVar5[2] = 0.0;
      pfVar5 = pfVar5 + 3;
    } while (pfVar5 != (float *)((int)pvVar1 + 0x174));
    do {
      *pfVar6 = 0.0;
      pfVar6[1] = 0.0;
      pfVar6[2] = 0.0;
      pfVar6 = pfVar6 + 3;
    } while (pfVar6 != (float *)((int)pvVar1 + 0x1d4));
  }
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_540,"");
    std::string::string(asStack_534,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_200,4,asStack_540,0,asStack_534);
    std::operator<<(aoStack_1e0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_200);
    std::string::~string(asStack_534);
    std::string::~string(asStack_540);
  }
  *(void **)(param_4 + 0x11c) = pvVar1;
  pvVar1 = operator_new(0x1d4);
  if (pvVar1 != (void *)0x0) {
    pfVar5 = (float *)((int)pvVar1 + 0x114);
    pfVar6 = (float *)((int)pvVar1 + 0x174);
    *(float *)((int)pvVar1 + 0xc0) = 0.0;
    *(float *)((int)pvVar1 + 0xc4) = 0.0;
    *(float *)((int)pvVar1 + 200) = 0.0;
    do {
      *pfVar5 = 0.0;
      pfVar5[1] = 0.0;
      pfVar5[2] = 0.0;
      pfVar5 = pfVar5 + 3;
    } while (pfVar5 != (float *)((int)pvVar1 + 0x174));
    do {
      *pfVar6 = 0.0;
      pfVar6[1] = 0.0;
      pfVar6[2] = 0.0;
      pfVar6 = pfVar6 + 3;
    } while (pfVar6 != (float *)((int)pvVar1 + 0x1d4));
  }
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_528,"");
    std::string::string(asStack_51c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_528,0,asStack_51c);
    std::operator<<(aoStack_148,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_168);
    std::string::~string(asStack_51c);
    std::string::~string(asStack_528);
  }
  *(void **)(param_4 + 0x120) = pvVar1;
  *(BotMain **)(param_4 + 0xd8) = param_4 + 0xd0;
  *(float *)(param_4 + 0xb4) = 0.0;
  *(float *)(param_4 + 0xb8) = 0.0;
  *(float *)(param_4 + 0xbc) = 0.0;
  this = operator_new(0xc);
  if (this == (BAPContext *)0x0) {
    std::string::string(asStack_510,"");
    std::string::string(asStack_504,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_510,0,asStack_504);
    std::operator<<(aoStack_b0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_d0);
    std::string::~string(asStack_504);
    std::string::~string(asStack_510);
  }
  else {
    dice::bf::ai::BAPContext::BAPContext(this);
  }
  *(BAPContext **)(param_4 + 8) = this;
  if (*(uint *)(param_4 + 0x138) < 0x28) {
    local_5c0 = local_5c0 & 0xffffff;
    std::__vec_deleter<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>
    ::reallocate_copy(param_4 + 0x130,0x28,local_5c0);
  }
  *(float *)(param_4 + 0x240) = 0.0;
  *(float *)(param_4 + 0x244) = 0.0;
  *(float *)(param_4 + 0x248) = 0.0;
  *(float *)(param_4 + 0x24c) = 0.0;
  *(float *)(param_4 + 0x250) = 0.0;
  *(float *)(param_4 + 0x254) = 0.0;
  *(float *)(param_4 + 600) = 0.0;
  *(float *)(param_4 + 0x25c) = 0.0;
  operator_delete__(pfVar4);
  if (*(uint *)(param_4 + 0x26c) < 0x100) {
    local_5bc = (uint)local_5bc._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (param_4 + 0x264,0x100,local_5bc);
  }
  return;
}


