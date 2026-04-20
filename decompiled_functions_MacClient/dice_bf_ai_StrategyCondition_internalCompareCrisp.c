/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyCondition::internalCompareCrisp
 * Entry: 0062a3a4
 * Naming: semantic
 */


/* dice::bf::ai::StrategyCondition::internalCompareCrisp(float, float) const */

undefined8 __thiscall
dice::bf::ai::StrategyCondition::internalCompareCrisp
          (StrategyCondition *this,float param_1,float param_2)

{
  undefined8 uVar1;
  
  switch(*(undefined4 *)(this + 0xc)) {
  case 0:
    if (*(float *)(this + 8) == param_1 - param_2) {
      uVar1 = 0x3ff0000000000000;
    }
    else {
      uVar1 = 0xbff0000000000000;
    }
    break;
  case 1:
    if (param_1 - param_2 < *(float *)(this + 8)) {
      uVar1 = 0xbff0000000000000;
    }
    else {
      uVar1 = 0x3ff0000000000000;
    }
    break;
  case 2:
    if (*(float *)(this + 8) < param_1 - param_2) {
      uVar1 = 0xbff0000000000000;
    }
    else {
      uVar1 = 0x3ff0000000000000;
    }
    break;
  case 3:
    if (param_2 == 0.0) {
      uVar1 = 0xbff0000000000000;
    }
    else if (*(float *)(this + 8) == param_1 / param_2) {
      uVar1 = 0x3ff0000000000000;
    }
    else {
      uVar1 = 0xbff0000000000000;
    }
    break;
  case 4:
    if (param_2 == 0.0) {
      uVar1 = 0x3ff0000000000000;
    }
    else if (param_1 / param_2 < *(float *)(this + 8)) {
      uVar1 = 0xbff0000000000000;
    }
    else {
      uVar1 = 0x3ff0000000000000;
    }
    break;
  case 5:
    if (param_2 == 0.0) {
      uVar1 = 0xbff0000000000000;
    }
    else if (*(float *)(this + 8) < param_1 / param_2) {
      uVar1 = 0xbff0000000000000;
    }
    else {
      uVar1 = 0x3ff0000000000000;
    }
    break;
  case 6:
    if (*(float *)(this + 8) == param_1 - param_2) {
      uVar1 = 0x3ff0000000000000;
    }
    else {
      uVar1 = 0xbff0000000000000;
    }
    break;
  case 7:
    if (param_1 - param_2 < *(float *)(this + 8)) {
      uVar1 = 0xbff0000000000000;
    }
    else {
      uVar1 = 0x3ff0000000000000;
    }
    break;
  case 8:
    if (*(float *)(this + 8) < param_1 - param_2) {
      uVar1 = 0xbff0000000000000;
    }
    else {
      uVar1 = 0x3ff0000000000000;
    }
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


