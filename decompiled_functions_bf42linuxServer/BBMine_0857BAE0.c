// Original: BBMine
// Cleaned: BBMine
// Address: 0x0857BAE0


/* dice::bf::ai::BBMine::BBMine(unsigned char, unsigned char, dice::bf::ai::PlanGenerator*,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBMine::BBMine
          (BBMine *this,uchar param_1,uchar param_2,PlanGenerator *param_3,UrgeCurve *param_4,
          float *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar1);
  this[4] = (BBMine)param_1;
  *(undefined ***)this = &PTR__BBMine_0870d608;
  iVar1 = 0;
  *(PlanGenerator **)(this + 0xc) = param_3;
  this[5] = (BBMine)param_2;
  while( true ) {
    iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar2 <= iVar1) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  }
  return;
}

