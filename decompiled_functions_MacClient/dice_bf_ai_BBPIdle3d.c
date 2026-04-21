/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdle3d::BBPIdle3d
 * Entry: 006a7b4c
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdle3d::BBPIdle3d(int) */

void __thiscall dice::bf::ai::BBPIdle3d::BBPIdle3d(BBPIdle3d *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  BBPIdle::BBPIdle((BBPIdle *)this,param_1);
  *(undefined ***)this = &PTR_createPlan_00943b20;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  *(void **)(this + 0xc) = pvVar2;
  dVar5 = 100.0;
  iVar4 = 0;
  for (iVar1 = 0; iVar3 = (**(code **)(*IAISettings::instance + 8))(), iVar1 < iVar3;
      iVar1 = iVar1 + 1) {
    *(float *)(*(int *)(this + 0xc) + iVar4) = (float)dVar5;
    iVar4 = iVar4 + 4;
  }
  return;
}


