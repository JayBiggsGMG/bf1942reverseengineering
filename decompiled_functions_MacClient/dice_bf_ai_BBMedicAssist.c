/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMedicAssist::BBMedicAssist
 * Entry: 006ce040
 * Naming: semantic
 */


/* dice::bf::ai::BBMedicAssist::BBMedicAssist(unsigned char, unsigned char,
   dice::bf::ai::PlanGenerator*, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBMedicAssist::BBMedicAssist
          (BBMedicAssist *this,uchar param_1,uchar param_2,PlanGenerator *param_3,UrgeCurve *param_4
          ,float *param_5)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar1);
  *(undefined ***)this = &PTR__BBMedicAssist_00944040;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this[4] = (BBMedicAssist)param_1;
  this[5] = (BBMedicAssist)param_2;
  *(PlanGenerator **)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_e0,"");
    std::string::string(asStack_d4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
    std::operator<<(aoStack_a8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_d4);
    std::string::~string(asStack_e0);
  }
  *(void **)(this + 8) = pvVar2;
  dVar5 = 0.0;
  iVar1 = 0;
  for (iVar4 = 0; iVar3 = (**(code **)(*IAISettings::instance + 8))(), iVar4 < iVar3;
      iVar4 = iVar4 + 1) {
    *(float *)(*(int *)(this + 0x1c) + iVar1) = (float)dVar5;
    iVar1 = iVar1 + 4;
  }
  return;
}


