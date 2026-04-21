/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollision::BBPAvoidCollision
 * Entry: 00675fcc
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollision::BBPAvoidCollision() */

void __thiscall dice::bf::ai::BBPAvoidCollision::BBPAvoidCollision(BBPAvoidCollision *this)

{
  int iVar3;
  void *pvVar4;
  undefined8 uVar1;
  longlong lVar2;
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  Debug aDStack_1d8 [32];
  ostream aoStack_1b8 [120];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined **)this = &DAT_009437c0;
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  pvVar4 = operator_new__(iVar3 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_220,"");
    std::string::string(asStack_214,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_220,0,asStack_214);
    std::operator<<(aoStack_1b8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_1d8);
    std::string::~string(asStack_214);
    std::string::~string(asStack_220);
  }
  *(void **)(this + 0xc) = pvVar4;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  lVar2 = ___cxa_vec_new(uVar1,0xc,0,ref2::Vec3::Vec3,0);
  if (lVar2 == 0) {
    std::string::string(asStack_208,"");
    std::string::string(asStack_1fc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_208,0,asStack_1fc);
    std::operator<<(aoStack_120,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_140);
    std::string::~string(asStack_1fc);
    std::string::~string(asStack_208);
  }
  *(int *)(this + 0x10) = (int)lVar2;
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  pvVar4 = operator_new__(iVar3 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_1f0,"");
    std::string::string(asStack_1e4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_1f0,0,asStack_1e4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_1e4);
    std::string::~string(asStack_1f0);
  }
  *(void **)(this + 0x14) = pvVar4;
  return;
}


