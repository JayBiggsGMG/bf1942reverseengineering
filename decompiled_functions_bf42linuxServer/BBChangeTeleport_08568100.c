// Original: BBChangeTeleport
// Cleaned: BBChangeTeleport
// Address: 0x08568100


/* dice::bf::ai::BBChangeTeleport::BBChangeTeleport(unsigned char, unsigned char,
   dice::bf::ai::PlanGenerator*, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBChangeTeleport::BBChangeTeleport
          (BBChangeTeleport *this,uchar param_1,uchar param_2,PlanGenerator *param_3,
          UrgeCurve *param_4,float *param_5)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar1);
  this[4] = (BBChangeTeleport)param_1;
  this[5] = (BBChangeTeleport)param_2;
  *(undefined ***)this = &PTR__BBChangeTeleport_0870d0c8;
  iVar3 = 0;
  *(PlanGenerator **)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar2 = operator_new__(iVar1 << 2);
  *(void **)(this + 8) = pvVar2;
  while( true ) {
    iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar1 <= iVar3) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar3 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 8) + iVar3 * 4) = 0xffffffff;
    iVar3 = iVar3 + 1;
  }
  return;
}

