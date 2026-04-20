/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIUnit::IPIUnit
 * Entry: 0066b1a4
 * Naming: semantic
 */


/* dice::bf::ai::IPIUnit::IPIUnit(dice::bf::ai::Information*) */

void __thiscall dice::bf::ai::IPIUnit::IPIUnit(IPIUnit *this,Information *param_1)

{
  int iVar1;
  void *pvVar2;
  double dVar3;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__IPIUnit_009432e8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(Information **)(this + 4) = param_1;
  dVar3 = (double)(**(code **)(*IAITimer::instance + 8))();
  dVar3 = (double)getAmmo(this,(float)dVar3);
  *(float *)(this + 0x14) = (float)dVar3;
  *(float *)(this + 0x10) = 1.0;
  iVar1 = (**(code **)(*IAISettings::instance + 0x30))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_180,"");
    std::string::string(asStack_174,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_180,0,asStack_174);
    std::operator<<(aoStack_130,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_150);
    std::string::~string(asStack_174);
    std::string::~string(asStack_180);
  }
  *(void **)(this + 8) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 0x34))();
  pvVar2 = operator_new__(iVar1 << 2);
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
  (**(code **)(*(int *)this + 0xc))(this);
  return;
}


