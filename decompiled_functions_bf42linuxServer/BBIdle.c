// Original: BBIdle
// Cleaned: BBIdle
// Address: 0x08579450


/* dice::bf::ai::BBIdle::BBIdle(unsigned char, unsigned char, dice::bf::ai::BBPIdle*,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBIdle::BBIdle
          (BBIdle *this,uchar param_1,uchar param_2,BBPIdle *param_3,UrgeCurve *param_4,
          float *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar1);
  this[4] = (BBIdle)param_1;
  this[5] = (BBIdle)param_2;
  iVar1 = 0;
  *(undefined ***)this = &PTR__BBIdle_0870d488;
  *(BBPIdle **)(this + 0xc) = param_3;
  while( true ) {
    iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar2 <= iVar1) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar1 * 4) = 0x3f800000;
    *(undefined1 *)(iVar1 + *(int *)(this + 0x1c)) = 0;
    iVar1 = iVar1 + 1;
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}

