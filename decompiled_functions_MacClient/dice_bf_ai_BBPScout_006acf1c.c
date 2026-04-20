/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPScout::BBPScout
 * Entry: 006acf1c
 * Naming: semantic
 */


/* dice::bf::ai::BBPScout::BBPScout(int) */

void __thiscall dice::bf::ai::BBPScout::BBPScout(BBPScout *this,int param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943c20;
  *(int *)(this + 8) = param_1;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  lVar2 = ___cxa_vec_new(uVar1,0xc,0,ref2::Vec3::Vec3,0);
  if (lVar2 == 0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *(int *)(this + 0xc) = (int)lVar2;
  return;
}


