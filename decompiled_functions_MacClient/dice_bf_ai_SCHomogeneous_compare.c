/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SCHomogeneous::compare
 * Entry: 006298d4
 * Naming: semantic
 */


/* dice::bf::ai::SCHomogeneous::compare(float*, float*, int) const */

undefined8 dice::bf::ai::SCHomogeneous::compare(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  StrategyManager *this;
  float *pfVar2;
  undefined8 uVar3;
  
  fVar1 = param_1[5];
  pfVar2 = (float *)param_3;
  if (fVar1 == 1.4013e-45) {
LAB_00629934:
    uVar3 = StrategyCondition::internalCompare
                      ((StrategyCondition *)param_1,pfVar2[(int)param_1[6]],
                       *(float *)(param_3 + param_1[6] * 4));
    this = (StrategyManager *)StrategyManager::getInstance();
    StrategyManager::isDebugEnabled(this);
  }
  else {
    pfVar2 = param_2;
    if ((int)fVar1 < 1) {
      param_3 = (int)param_2;
      if (-1 < (int)fVar1) goto LAB_00629934;
    }
    else if ((int)fVar1 < 3) goto LAB_00629934;
    uVar3 = 0;
  }
  return uVar3;
}


