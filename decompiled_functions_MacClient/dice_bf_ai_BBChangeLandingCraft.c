/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChangeLandingCraft::BBChangeLandingCraft
 * Entry: 006be930
 * Naming: semantic
 */


/* dice::bf::ai::BBChangeLandingCraft::BBChangeLandingCraft(unsigned char, unsigned char,
   dice::bf::ai::PlanGenerator*, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBChangeLandingCraft::BBChangeLandingCraft
          (BBChangeLandingCraft *this,uchar param_1,uchar param_2,PlanGenerator *param_3,
          UrgeCurve *param_4,float *param_5)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar1);
  *(undefined ***)this = &PTR__BBChangeLandingCraft_00943da8;
  this[4] = (BBChangeLandingCraft)param_1;
  this[5] = (BBChangeLandingCraft)param_2;
  *(PlanGenerator **)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  *(void **)(this + 8) = pvVar2;
  dVar5 = 0.0;
  iVar4 = 0;
  for (iVar1 = 0; iVar3 = (**(code **)(*IAISettings::instance + 8))(), iVar1 < iVar3;
      iVar1 = iVar1 + 1) {
    *(float *)(*(int *)(this + 0x1c) + iVar4) = (float)dVar5;
    *(undefined4 *)(*(int *)(this + 8) + iVar4) = 0xffffffff;
    iVar4 = iVar4 + 4;
  }
  return;
}


