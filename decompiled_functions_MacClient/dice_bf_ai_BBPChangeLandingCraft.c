/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPChangeLandingCraft::BBPChangeLandingCraft
 * Entry: 0067e354
 * Naming: semantic
 */


/* dice::bf::ai::BBPChangeLandingCraft::BBPChangeLandingCraft(int) */

void __thiscall
dice::bf::ai::BBPChangeLandingCraft::BBPChangeLandingCraft(BBPChangeLandingCraft *this,int param_1)

{
  ulong uVar1;
  void *pvVar2;
  int iVar3;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943890;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(uVar1);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_180,"");
    std::string::string(asStack_174,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_180,0,asStack_174);
    std::operator<<(aoStack_130,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_150);
    std::string::~string(asStack_174);
    std::string::~string(asStack_180);
  }
  *(void **)(this + 0x10) = pvVar2;
  *(int *)(this + 8) = param_1;
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar3 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_168,"");
    std::string::string(asStack_15c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_168,0,asStack_15c);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_15c);
    std::string::~string(asStack_168);
  }
  *(void **)(this + 0xc) = pvVar2;
  return;
}


