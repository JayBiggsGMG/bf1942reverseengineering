// Original: BBManWpn
// Cleaned: BBManWpn
// Address: 0x08579F00


/* dice::bf::ai::BBManWpn::BBManWpn(unsigned char, unsigned char, dice::bf::ai::PlanGenerator*,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBManWpn::BBManWpn
          (BBManWpn *this,uchar param_1,uchar param_2,PlanGenerator *param_3,UrgeCurve *param_4,
          float *param_5)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar1);
  this[4] = (BBManWpn)param_1;
  this[5] = (BBManWpn)param_2;
  *(undefined ***)this = &PTR__BBManWpn_0870d548;
  iVar3 = 0;
  *(PlanGenerator **)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar2 = operator_new__(iVar1 << 2);
  *(void **)(this + 8) = pvVar2;
  while( true ) {
    iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar1 <= iVar3) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar3 * 4) = 0;
    iVar3 = iVar3 + 1;
  }
  return;
}

