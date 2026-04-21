/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCoverInfantry::BBPTakeCoverInfantry
 * Entry: 006b395c
 * Naming: semantic
 */


/* dice::bf::ai::BBPTakeCoverInfantry::BBPTakeCoverInfantry(int) */

void __thiscall
dice::bf::ai::BBPTakeCoverInfantry::BBPTakeCoverInfantry(BBPTakeCoverInfantry *this,int param_1)

{
  ulong uVar1;
  ulonglong uVar2;
  void *pvVar4;
  longlong lVar3;
  string asStack_3a0 [12];
  string asStack_394 [12];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [12];
  string asStack_364 [12];
  string asStack_358 [12];
  string asStack_34c [12];
  string asStack_340 [12];
  string asStack_334 [12];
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
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943ca8;
  uVar2 = (**(code **)(*IAISettings::instance + 8))();
  *(int *)(this + 8) = param_1;
  uVar1 = (ulong)((uVar2 & 0xffffffff) << 2);
  pvVar4 = operator_new__(uVar1);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_3a0,"");
    std::string::string(asStack_394,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_328,4,asStack_3a0,0,asStack_394);
    std::operator<<(aoStack_308,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_328);
    std::string::~string(asStack_394);
    std::string::~string(asStack_3a0);
  }
  *(void **)(this + 0xc) = pvVar4;
  lVar3 = ___cxa_vec_new(uVar2,0xc,0,ref2::Pos3::Pos3,0);
  if (lVar3 == 0) {
    std::string::string(asStack_388,"");
    std::string::string(asStack_37c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_290,4,asStack_388,0,asStack_37c);
    std::operator<<(aoStack_270,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_290);
    std::string::~string(asStack_37c);
    std::string::~string(asStack_388);
  }
  *(int *)(this + 0x10) = (int)lVar3;
  lVar3 = ___cxa_vec_new(uVar2,0xc,0,ref2::Pos3::Pos3,0);
  if (lVar3 == 0) {
    std::string::string(asStack_370,"");
    std::string::string(asStack_364,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f8,4,asStack_370,0,asStack_364);
    std::operator<<(aoStack_1d8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_1f8);
    std::string::~string(asStack_364);
    std::string::~string(asStack_370);
  }
  *(int *)(this + 0x14) = (int)lVar3;
  pvVar4 = operator_new__(uVar1);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_358,"");
    std::string::string(asStack_34c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_358,0,asStack_34c);
    std::operator<<(aoStack_140,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_160);
    std::string::~string(asStack_34c);
    std::string::~string(asStack_358);
  }
  *(void **)(this + 0x18) = pvVar4;
  pvVar4 = operator_new__((ulong)uVar2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_340,"");
    std::string::string(asStack_334,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_340,0,asStack_334);
    std::operator<<(aoStack_a8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_334);
    std::string::~string(asStack_340);
  }
  *(void **)(this + 0x1c) = pvVar4;
  return;
}


