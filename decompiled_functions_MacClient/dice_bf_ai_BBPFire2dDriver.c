/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire2dDriver::BBPFire2dDriver
 * Entry: 00684e70
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire2dDriver::BBPFire2dDriver(int) */

void __thiscall dice::bf::ai::BBPFire2dDriver::BBPFire2dDriver(BBPFire2dDriver *this,int param_1)

{
  ulong uVar1;
  void *pvVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  BBPFire::BBPFire((BBPFire *)this);
  *(undefined ***)this = &PTR_createPlan_00943948;
  *(int *)(this + 8) = param_1;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(uVar1);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *(void **)(this + 0x1c) = pvVar2;
  return;
}


