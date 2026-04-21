// Original: getRadioStrength
// Cleaned: getRadioStrength
// Address: 0x08566C80


/* dice::bf::ai::BBChange::getRadioStrength(dice::bf::ai::Information*, dice::bf::ai::Bot*) const */

longdouble __thiscall
dice::bf::ai::BBChange::getRadioStrength(BBChange *this,Information *param_1,Bot *param_2)

{
  AIRadio *pAVar1;
  undefined4 uVar2;
  longdouble lVar3;
  longdouble lVar4;
  undefined4 uVar5;
  float local_14;
  
  pAVar1 = AIRadio::m_instance;
  if (((byte)param_1[6] & 0x40) == 0) {
    uVar2 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
    lVar3 = (longdouble)AIRadio::getMessageStrength(pAVar1,0x33,uVar2);
    pAVar1 = AIRadio::m_instance;
    if (((byte)param_1[4] & 0x40) == 0) {
      uVar2 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
      uVar5 = 0x2a;
    }
    else {
      uVar2 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
      uVar5 = 0x35;
    }
    lVar4 = (longdouble)AIRadio::getMessageStrength(pAVar1,uVar5,uVar2);
    local_14 = (float)(((longdouble)1 - lVar4) * (longdouble)((float)lVar3 + 1.0));
  }
  else {
    local_14 = 1.0;
  }
  return (longdouble)local_14;
}

