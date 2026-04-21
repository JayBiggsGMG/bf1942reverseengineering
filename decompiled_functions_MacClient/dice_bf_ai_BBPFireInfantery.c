/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireInfantery::BBPFireInfantery
 * Entry: 00694004
 * Naming: semantic
 */


/* dice::bf::ai::BBPFireInfantery::BBPFireInfantery(int) */

void __thiscall dice::bf::ai::BBPFireInfantery::BBPFireInfantery(BBPFireInfantery *this,int param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  BBPFire::BBPFire((BBPFire *)this);
  *(undefined ***)this = &PTR_createPlan_00943a20;
  *(int *)(this + 8) = param_1;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  lVar2 = ___cxa_vec_new(uVar1,0x38,0,FiringState::FiringState,0);
  if (lVar2 == 0) {
    std::string::string(asStack_170,"");
    std::string::string(asStack_164,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_170,0,asStack_164);
    std::operator<<(aoStack_120,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_140);
    std::string::~string(asStack_164);
    std::string::~string(asStack_170);
  }
  *(int *)(this + 0x1c) = (int)lVar2;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  lVar2 = ___cxa_vec_new(uVar1,0x54,4,Data::Data,Data::~Data);
  if (lVar2 == 0) {
    std::string::string(asStack_158,"");
    std::string::string(asStack_14c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_158,0,asStack_14c);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_14c);
    std::string::~string(asStack_158);
  }
  *(int *)(this + 0x20) = (int)lVar2;
  return;
}


