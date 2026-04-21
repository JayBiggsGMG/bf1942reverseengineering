// Original: BBChange
// Cleaned: BBChange
// Address: 0x08564F30


/* dice::bf::ai::BBChange::BBChange(unsigned char, unsigned char, dice::bf::ai::PlanGenerator*,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBChange::BBChange
          (BBChange *this,uchar param_1,uchar param_2,PlanGenerator *param_3,UrgeCurve *param_4,
          float *param_5)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar2);
  *(undefined ***)this = &PTR__BBChange_0870d008;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  this[4] = (BBChange)param_1;
  this[5] = (BBChange)param_2;
  iVar4 = 0;
  *(PlanGenerator **)(this + 0xc) = param_3;
  piVar1 = IAISettings::instance;
  *(undefined4 *)(this + 0x34) = 0;
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  pvVar3 = operator_new__(iVar2 << 2);
  *(void **)(this + 8) = pvVar3;
  while( true ) {
    iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar2 <= iVar4) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar4 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 8) + iVar4 * 4) = 0xffffffff;
    iVar4 = iVar4 + 1;
  }
  return;
}

