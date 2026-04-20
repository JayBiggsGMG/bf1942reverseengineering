/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBScout::BBScout
 * Entry: 006d0fbc
 * Naming: semantic
 */


/* dice::bf::ai::BBScout::BBScout(unsigned char, unsigned char, dice::bf::ai::PlanGenerator*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBScout::BBScout
          (BBScout *this,BBScout param_1,BBScout param_2,undefined4 param_3,int param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  void *pvVar2;
  InformationDummy *this_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  ushort local_5f0 [2];
  undefined1 auStack_5ec [4];
  BBScout *local_5e8;
  Pos3 aPStack_5e4 [12];
  string asStack_5d8 [12];
  string asStack_5cc [12];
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
  Debug aDStack_518 [32];
  ostream aoStack_4f8 [120];
  Debug aDStack_480 [32];
  ostream aoStack_460 [120];
  Debug aDStack_3e8 [32];
  ostream aoStack_3c8 [120];
  Debug aDStack_350 [32];
  ostream aoStack_330 [120];
  Debug aDStack_2b8 [32];
  ostream aoStack_298 [120];
  Debug aDStack_220 [32];
  ostream aoStack_200 [120];
  Debug aDStack_188 [32];
  ostream aoStack_168 [120];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [208];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar1);
  *(undefined ***)this = &PTR__BBScout_00944140;
  for (iVar1 = *(int *)(param_5 + 8); iVar1 != param_5 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    local_5f0[0] = (ushort)*(byte *)(iVar1 + 8);
    local_5e8 = this + 0x14;
    std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
              (auStack_5ec,this + 0x10,&local_5e8,local_5f0);
  }
  this[4] = param_1;
  *(undefined4 *)(this + 0xc) = param_3;
  this[5] = param_2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_5d8,"");
    std::string::string(asStack_5cc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_518,4,asStack_5d8,0,asStack_5cc);
    std::operator<<(aoStack_4f8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_518);
    std::string::~string(asStack_5cc);
    std::string::~string(asStack_5d8);
  }
  *(void **)(this + 8) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_5c0,"");
    std::string::string(asStack_5b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_480,4,asStack_5c0,0,asStack_5b4);
    std::operator<<(aoStack_460,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_480);
    std::string::~string(asStack_5b4);
    std::string::~string(asStack_5c0);
  }
  *(void **)(this + 0x34) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_5a8,"");
    std::string::string(asStack_59c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3e8,4,asStack_5a8,0,asStack_59c);
    std::operator<<(aoStack_3c8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_3e8);
    std::string::~string(asStack_59c);
    std::string::~string(asStack_5a8);
  }
  *(void **)(this + 0x38) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_590,"");
    std::string::string(asStack_584,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_350,4,asStack_590,0,asStack_584);
    std::operator<<(aoStack_330,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_350);
    std::string::~string(asStack_584);
    std::string::~string(asStack_590);
  }
  *(void **)(this + 0x30) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_578,"");
    std::string::string(asStack_56c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2b8,4,asStack_578,0,asStack_56c);
    std::operator<<(aoStack_298,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_2b8);
    std::string::~string(asStack_56c);
    std::string::~string(asStack_578);
  }
  *(void **)(this + 0x3c) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_560,"");
    std::string::string(asStack_554,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_220,4,asStack_560,0,asStack_554);
    std::operator<<(aoStack_200,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_220);
    std::string::~string(asStack_554);
    std::string::~string(asStack_560);
  }
  *(void **)(this + 0x40) = pvVar2;
  dVar7 = 0.0;
  iVar6 = 0;
  dVar8 = 100.0;
  for (iVar1 = 0; iVar3 = (**(code **)(*IAISettings::instance + 8))(), iVar1 < iVar3;
      iVar1 = iVar1 + 1) {
    this_00 = operator_new(0x9c);
    if (this_00 == (InformationDummy *)0x0) {
      std::string::string(asStack_548,"");
      std::string::string(asStack_53c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_188,4,asStack_548,0,asStack_53c);
      std::operator<<(aoStack_168,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_188);
      std::string::~string(asStack_53c);
      std::string::~string(asStack_548);
    }
    else {
      InformationDummy::InformationDummy(this_00,aPStack_5e4,0,0);
    }
    iVar3 = *informationManager;
    uVar5 = *(uint *)(iVar3 + 0x7fff8);
    if ((int)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      puVar4 = (undefined4 *)(iVar3 + (uVar5 - 1) * 8);
      *puVar4 = this_00;
      uVar5 = uVar5 | (uint)*(ushort *)(puVar4 + 1) << 0x10;
      if (*(int *)(iVar3 + 0x7fffc) == *(int *)(iVar3 + 0x7fff8)) {
        *(undefined4 *)(iVar3 + 0x7fffc) = 0;
        *(undefined4 *)(iVar3 + 0x7fff8) = 0;
      }
      else {
        *(uint *)(iVar3 + 0x7fff8) = (uint)*(ushort *)((int)puVar4 + 6);
      }
    }
    *(uint *)(*(int *)(this + 8) + iVar6) = uVar5;
    *(float *)(*(int *)(this + 0x34) + iVar6) = (float)dVar7;
    *(float *)(*(int *)(this + 0x38) + iVar6) = (float)dVar7;
    *(float *)(*(int *)(this + 0x1c) + iVar6) = (float)dVar7;
    *(float *)(*(int *)(this + 0x30) + iVar6) = (float)dVar8;
    pvVar2 = operator_new__(0x20);
    if (pvVar2 == (void *)0x0) {
      std::string::string(asStack_530,"");
      std::string::string(asStack_524,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_530,0,asStack_524);
      std::operator<<(aoStack_d0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_f0);
      std::string::~string(asStack_524);
      std::string::~string(asStack_530);
    }
    *(void **)(*(int *)(this + 0x3c) + iVar6) = pvVar2;
    **(float **)(*(int *)(this + 0x3c) + iVar6) = (float)dVar8;
    *(float *)(*(int *)(*(int *)(this + 0x3c) + iVar6) + 4) = (float)dVar8;
    *(float *)(*(int *)(*(int *)(this + 0x3c) + iVar6) + 8) = (float)dVar8;
    *(float *)(*(int *)(*(int *)(this + 0x3c) + iVar6) + 0xc) = (float)dVar8;
    *(float *)(*(int *)(*(int *)(this + 0x3c) + iVar6) + 0x10) = (float)dVar8;
    *(float *)(*(int *)(*(int *)(this + 0x3c) + iVar6) + 0x14) = (float)dVar8;
    *(float *)(*(int *)(*(int *)(this + 0x3c) + iVar6) + 0x18) = (float)dVar8;
    *(float *)(*(int *)(*(int *)(this + 0x3c) + iVar6) + 0x1c) = (float)dVar8;
    *(undefined4 *)(*(int *)(this + 0x40) + iVar6) = 0xffffffff;
    iVar6 = iVar6 + 4;
  }
  return;
}


