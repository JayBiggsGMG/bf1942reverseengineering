/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBIdle::BBIdle
 * Entry: 006cdbf4
 * Naming: semantic
 */


/* dice::bf::ai::BBIdle::BBIdle(unsigned char, unsigned char, dice::bf::ai::BBPIdle*,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBIdle::BBIdle
          (BBIdle *this,uchar param_1,uchar param_2,BBPIdle *param_3,UrgeCurve *param_4,
          float *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar1);
  iVar3 = 0;
  dVar4 = 1.0;
  *(undefined ***)this = &PTR__BBIdle_00944000;
  this[4] = (BBIdle)param_1;
  this[5] = (BBIdle)param_2;
  *(BBPIdle **)(this + 0xc) = param_3;
  for (iVar1 = 0; iVar2 = (**(code **)(*IAISettings::instance + 8))(), iVar1 < iVar2;
      iVar1 = iVar1 + 1) {
    *(float *)(*(int *)(this + 0x1c) + iVar3) = (float)dVar4;
    iVar3 = iVar3 + 4;
    *(undefined1 *)(*(int *)(this + 0x24) + iVar1) = 0;
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}


