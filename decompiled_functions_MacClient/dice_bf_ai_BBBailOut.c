/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBBailOut::BBBailOut
 * Entry: 006bc40c
 * Naming: semantic
 */


/* dice::bf::ai::BBBailOut::BBBailOut(unsigned char, unsigned char, dice::bf::ai::PlanGenerator*,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBBailOut::BBBailOut
          (BBBailOut *this,uchar param_1,uchar param_2,PlanGenerator *param_3,UrgeCurve *param_4,
          float *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar1);
  iVar3 = 0;
  dVar4 = 0.0;
  *(undefined ***)this = &PTR__BBBailOut_00943d18;
  this[4] = (BBBailOut)param_1;
  this[5] = (BBBailOut)param_2;
  *(PlanGenerator **)(this + 0xc) = param_3;
  *(undefined4 *)(this + 8) = 0;
  for (iVar1 = 0; iVar2 = (**(code **)(*IAISettings::instance + 8))(), iVar1 < iVar2;
      iVar1 = iVar1 + 1) {
    *(float *)(*(int *)(this + 0x1c) + iVar3) = (float)dVar4;
    iVar3 = iVar3 + 4;
  }
  return;
}


