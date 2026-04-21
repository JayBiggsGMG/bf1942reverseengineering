/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChange::getRadioStrength
 * Entry: 006be2d8
 * Naming: semantic
 */


/* dice::bf::ai::BBChange::getRadioStrength(dice::bf::ai::Information*, dice::bf::ai::Bot*) const */

BBChange * __thiscall
dice::bf::ai::BBChange::getRadioStrength(BBChange *this,Information *param_1,Bot *param_2)

{
  AIRadio *pAVar1;
  undefined8 uVar2;
  
  pAVar1 = AIRadio::m_instance;
  if ((*(uint *)(param_1 + 4) & 0x400000) == 0) {
    uVar2 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
    AIRadio::getMessageStrength(pAVar1,0x33,uVar2);
    pAVar1 = AIRadio::m_instance;
    if ((*(uint *)(param_1 + 4) & 0x40) == 0) {
      uVar2 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
      this = (BBChange *)AIRadio::getMessageStrength(pAVar1,0x2a,uVar2);
    }
    else {
      uVar2 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
      this = (BBChange *)AIRadio::getMessageStrength(pAVar1,0x35,uVar2);
    }
  }
  return this;
}


