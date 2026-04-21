/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCoverInfantry::BBTakeCoverInfantry
 * Entry: 006d6cc4
 * Naming: semantic
 */


/* dice::bf::ai::BBTakeCoverInfantry::BBTakeCoverInfantry(unsigned char, unsigned char,
   dice::bf::ai::PlanGenerator*, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBTakeCoverInfantry::BBTakeCoverInfantry
          (BBTakeCoverInfantry *this,BBTakeCoverInfantry param_1,BBTakeCoverInfantry param_2,
          undefined4 param_3,int param_5,UrgeCurve *param_6,float *param_7)

{
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined8 uVar1;
  longlong lVar2;
  int iVar6;
  ushort local_3b0 [2];
  undefined1 auStack_3ac [4];
  BBTakeCoverInfantry *local_3a8;
  string asStack_3a4 [12];
  string asStack_398 [12];
  string asStack_38c [12];
  string asStack_380 [12];
  string asStack_374 [12];
  string asStack_368 [12];
  string asStack_35c [12];
  string asStack_350 [12];
  string asStack_344 [12];
  string asStack_338 [16];
  Debug aDStack_328 [32];
  ostream aoStack_308 [120];
  Debug aDStack_290 [32];
  ostream aoStack_270 [120];
  Debug aDStack_1f8 [32];
  ostream aoStack_1d8 [120];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar3);
  *(undefined ***)this = &PTR__BBTakeCoverInfantry_00944200;
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  pvVar4 = operator_new__(iVar3 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_3a4,"");
    std::string::string(asStack_398,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_328,4,asStack_3a4,0,asStack_398);
    std::operator<<(aoStack_308,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_328);
    std::string::~string(asStack_398);
    std::string::~string(asStack_3a4);
  }
  *(void **)(this + 0x30) = pvVar4;
  uVar5 = (**(code **)(*IAISettings::instance + 8))();
  *(undefined4 *)(this + 0x34) = uVar5;
  iVar3 = *(int *)(param_5 + 8);
  while( true ) {
    if (iVar3 == param_5 + 4) break;
    local_3b0[0] = (ushort)*(byte *)(iVar3 + 8);
    local_3a8 = this + 0x14;
    std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
              (auStack_3ac,this + 0x10,&local_3a8,local_3b0);
    iVar3 = *(int *)(iVar3 + 4);
  }
  this[4] = param_1;
  this[5] = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  pvVar4 = operator_new__(iVar3 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_38c,"");
    std::string::string(asStack_380,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_290,4,asStack_38c,0,asStack_380);
    std::operator<<(aoStack_270,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_290);
    std::string::~string(asStack_380);
    std::string::~string(asStack_38c);
  }
  *(void **)(this + 8) = pvVar4;
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  pvVar4 = operator_new__(iVar3 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_374,"");
    std::string::string(asStack_368,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f8,4,asStack_374,0,asStack_368);
    std::operator<<(aoStack_1d8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_1f8);
    std::string::~string(asStack_368);
    std::string::~string(asStack_374);
  }
  *(void **)(this + 0x30) = pvVar4;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  lVar2 = ___cxa_vec_new(uVar1,8,4,FireDanger::FireDanger,FireDanger::~FireDanger);
  if (lVar2 == 0) {
    std::string::string(asStack_35c,"");
    std::string::string(asStack_350,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_35c,0,asStack_350);
    std::operator<<(aoStack_140,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_160);
    std::string::~string(asStack_350);
    std::string::~string(asStack_35c);
  }
  *(int *)(this + 0x38) = (int)lVar2;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  lVar2 = ___cxa_vec_new(uVar1,8,4,InfoDanger::InfoDanger,InfoDanger::~InfoDanger);
  if (lVar2 == 0) {
    std::string::string(asStack_344,"");
    std::string::string(asStack_338,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_344,0,asStack_338);
    std::operator<<(aoStack_a8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_338);
    std::string::~string(asStack_344);
  }
  *(int *)(this + 0x3c) = (int)lVar2;
  iVar3 = 0;
  for (iVar6 = 0; iVar6 < *(int *)(this + 0x34); iVar6 = iVar6 + 1) {
    *(undefined4 *)(*(int *)(this + 8) + iVar3) = 0xffffffff;
    *(float *)(*(int *)(this + 0x1c) + iVar3) = 0.0;
    *(undefined4 *)(*(int *)(this + 0x30) + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  return;
}


