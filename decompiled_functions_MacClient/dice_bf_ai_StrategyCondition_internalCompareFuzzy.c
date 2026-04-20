/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyCondition::internalCompareFuzzy
 * Entry: 0062a5c0
 * Naming: semantic
 */


/* dice::bf::ai::StrategyCondition::internalCompareFuzzy(float, float) const */

double __thiscall
dice::bf::ai::StrategyCondition::internalCompareFuzzy
          (StrategyCondition *this,float param_1,float param_2)

{
  double dVar1;
  
  switch(*(undefined4 *)(this + 0xc)) {
  case 0:
    dVar1 = (double)_fabs((double)((param_1 - param_2) - *(float *)(this + 8)));
    dVar1 = (double)((float)dVar1 * -1.0);
    break;
  case 1:
    dVar1 = (double)((param_1 - param_2) - *(float *)(this + 8));
    break;
  case 2:
    dVar1 = (double)(((param_1 - param_2) - *(float *)(this + 8)) * -1.0);
    break;
  case 3:
    if (param_2 == 0.0) {
      dVar1 = -1000.0;
    }
    else {
      dVar1 = (double)_fabs((double)(param_1 / param_2 - *(float *)(this + 8)));
      dVar1 = (double)((float)dVar1 * -1.0);
    }
    break;
  case 4:
    if (param_2 == 0.0) {
      dVar1 = 1000.0;
    }
    else {
      dVar1 = (double)(param_1 / param_2 - *(float *)(this + 8));
    }
    break;
  case 5:
    if (param_2 == 0.0) {
      dVar1 = -1000.0;
    }
    else {
      dVar1 = (double)((param_1 / param_2 - *(float *)(this + 8)) * -1.0);
    }
    break;
  case 6:
    dVar1 = (double)_fabs((double)((param_1 - param_2) - *(float *)(this + 8)));
    dVar1 = (double)((float)dVar1 * -1.0);
    break;
  case 7:
    dVar1 = (double)((param_1 - param_2) - *(float *)(this + 8));
    break;
  case 8:
    dVar1 = (double)(((param_1 - param_2) - *(float *)(this + 8)) * -1.0);
    break;
  default:
    dVar1 = 0.0;
  }
  return dVar1;
}


