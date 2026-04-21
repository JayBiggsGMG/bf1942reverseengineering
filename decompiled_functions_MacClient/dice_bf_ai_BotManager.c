/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::BotManager
 * Entry: 00714b38
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::BotManager() */

void __thiscall dice::bf::ai::BotManager::BotManager(BotManager *this)

{
  longlong lVar1;
  priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
  *ppVar3;
  BotSensingPriorityPred *pBVar4;
  priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
  *this_00;
  ulonglong uVar2;
  AIPlayer *this_01;
  UrgencyGenerator **ppUVar5;
  UrgencyMerger *this_02;
  void *pvVar6;
  BotMemory *this_03;
  int iVar7;
  undefined *puVar8;
  longlong lVar9;
  uint local_280;
  uint local_27c;
  BotSensingPriorityPred aBStack_278 [4];
  void *local_274;
  undefined1 auStack_270 [4];
  BotManager *local_26c;
  string asStack_268 [12];
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  Debug aDStack_220 [32];
  ostream aoStack_200 [120];
  Debug aDStack_188 [32];
  ostream aoStack_168 [120];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [208];
  
  lVar1 = (longlong)(int)this;
  puVar8 = &vtable;
  IBotManager::IBotManager((IBotManager *)this);
  IBotManagerModifier::IBotManagerModifier((IBotManagerModifier *)(this + 4));
  *(undefined **)this = puVar8 + 8;
  *(undefined **)(this + 4) = puVar8 + 0x100;
  ppVar3 = operator_new(0x10);
  lVar9 = (longlong)(int)ppVar3;
  if (lVar9 != 0) {
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    ::priority_queue(ppVar3);
    ppVar3 = (priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
              *)lVar9;
  }
  *(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    **)(this + 8) = ppVar3;
  ppVar3 = operator_new(0x10);
  lVar9 = (longlong)(int)ppVar3;
  if (lVar9 != 0) {
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    ::priority_queue(ppVar3);
    ppVar3 = (priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
              *)lVar9;
  }
  *(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    **)(this + 0xc) = ppVar3;
  pBVar4 = operator_new(0x10);
  lVar9 = (longlong)(int)pBVar4;
  if (lVar9 != 0) {
    BotSensingPriorityPred::BotSensingPriorityPred(aBStack_278);
    pBVar4 = (BotSensingPriorityPred *)lVar9;
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotSensingPriorityPred>
    ::priority_queue(pBVar4);
  }
  *(BotSensingPriorityPred **)(this + 0x10) = pBVar4;
  this_00 = operator_new(0x10);
  lVar9 = (longlong)(int)this_00;
  if (lVar9 != 0) {
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
    ::priority_queue(this_00);
    this_00 = (priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
               *)lVar9;
  }
  *(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
    **)(this + 0x14) = this_00;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x18));
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x24));
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x3c));
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x48));
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x54));
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x6c));
  *(undefined4 *)(this + 0x78) = IAIMain::instance;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(BotManager **)(this + 0x110) = this + 0x10c;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x124] = (BotManager)0x0;
  (**(code **)(*(int *)this + 0x50))(lVar1,3,2,1);
  (**(code **)(*(int *)this + 0x54))(lVar1,3,2,1);
  (**(code **)(*(int *)this + 0x58))(lVar1,&DAT_00945520,&DAT_00945528,&DAT_00945530);
  (**(code **)(*(int *)this + 0x5c))(lVar1,&DAT_00945538,&DAT_00945540,&DAT_00945548);
  (**(code **)(*(int *)this + 0x60))(lVar1,2,2);
  (**(code **)(*(int *)this + 100))(lVar1,1,1);
  (**(code **)(*(int *)this + 0x68))(lVar1,0x14,0x28,0x28);
  uVar2 = (**(code **)(*IAISettings::instance + 8))();
  if ((ulonglong)*(uint *)(this + 0x38) < (uVar2 & 0xffffffff)) {
    local_280 = local_280 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (lVar1 + 0x30,uVar2,local_280);
  }
  uVar2 = ZEXT48(&PTR_removeChild_008f4b50);
  for (lVar9 = 0; iVar7 = (**(code **)(*IAISettings::instance + 8))(), (int)lVar9 < iVar7;
      lVar9 = lVar9 + 1) {
    this_01 = operator_new(4);
    if (this_01 == (AIPlayer *)0x0) {
      std::string::string(asStack_268,"");
      std::string::string(asStack_25c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_220,4,asStack_268,0,asStack_25c);
      std::operator<<(aoStack_200,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_220);
      std::string::~string(asStack_25c);
      std::string::~string(asStack_268);
    }
    else {
      AIPlayer::AIPlayer(this_01);
    }
    iVar7 = (**(code **)(*IAISettings::instance + 0xc))();
    ppUVar5 = operator_new__(iVar7 << 2);
    this_02 = operator_new(0x14);
    if (this_02 != (UrgencyMerger *)0x0) {
      iVar7 = (**(code **)(*IAISettings::instance + 0xc))();
      UrgencyMerger::UrgencyMerger(this_02,iVar7,(float *)0x0,ppUVar5);
    }
    pvVar6 = operator_new(0x274);
    if (pvVar6 != (void *)0x0) {
      this_03 = operator_new(0x18);
      if (this_03 == (BotMemory *)0x0) {
        std::string::string(asStack_250,"");
        std::string::string(asStack_244,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_188,4,asStack_250,0,asStack_244);
        std::operator<<(aoStack_168,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_188);
        std::string::~string(asStack_244);
        std::string::~string(asStack_250);
      }
      else {
        BotMemory::BotMemory(this_03);
      }
      __ZN4dice2bf2ai7BotMainC1EPNS1_8AIPlayerEjPfffifPNS1_8BotOrderEPNS1_13BotMoralAdminEPNS1_9BotMemoryEPNS1_15PlanInterpreterEiPNS1_16UrgencyGeneratorEPSP_
                (0x3ff0000000000000,0x3ff0000000000000,(double)*(float *)((int)uVar2 + -0x4ca0),
                 pvVar6,this_01,lVar9,0);
    }
    if (pvVar6 == (void *)0x0) {
      std::string::string(asStack_238,"");
      std::string::string(asStack_22c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_238,0,asStack_22c);
      std::operator<<(aoStack_d0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_f0);
      std::string::~string(asStack_22c);
      std::string::~string(asStack_238);
    }
    local_274 = pvVar6;
    local_26c = this + 0x28;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_270,lVar1 + 0x24,&local_26c,&local_274);
  }
  uVar2 = (ulonglong)*(uint *)(this + 100);
  if (uVar2 < 0x100) {
    local_27c = (uint)local_27c._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (lVar1 + 0x60,0x100 - uVar2,&DAT_00945550,local_27c);
  }
  else if (0x100 < uVar2) {
    *(undefined4 *)(this + 100) = 0x100;
  }
  return;
}


