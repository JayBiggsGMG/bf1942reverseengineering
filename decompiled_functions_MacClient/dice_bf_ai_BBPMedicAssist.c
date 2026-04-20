/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPMedicAssist::BBPMedicAssist
 * Entry: 006a9088
 * Naming: semantic
 */


/* dice::bf::ai::BBPMedicAssist::BBPMedicAssist(int) */

void __thiscall dice::bf::ai::BBPMedicAssist::BBPMedicAssist(BBPMedicAssist *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943b70;
  *(int *)(this + 8) = param_1;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_170,"");
    std::string::string(asStack_164,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_170,0,asStack_164);
    std::operator<<(aoStack_120,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_140);
    std::string::~string(asStack_164);
    std::string::~string(asStack_170);
  }
  *(void **)(this + 0xc) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_158,"");
    std::string::string(asStack_14c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_158,0,asStack_14c);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_14c);
    std::string::~string(asStack_158);
  }
  *(void **)(this + 0x10) = pvVar2;
  return;
}


