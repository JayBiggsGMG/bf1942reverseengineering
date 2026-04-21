/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SCConstant::compare
 * Entry: 0062955c
 * Naming: semantic
 */


/* dice::bf::ai::SCConstant::compare(float*, float*, int) const */

undefined8 dice::bf::ai::SCConstant::compare(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  StrategyManager *this;
  undefined8 uVar2;
  
  if (param_1[5] == 0.0) {
    fVar1 = param_2[(int)param_1[6]];
  }
  else {
    fVar1 = *(float *)(param_3 + (int)param_1[6] * 4);
  }
  uVar2 = StrategyCondition::internalCompare((StrategyCondition *)param_1,fVar1,param_1[0xb]);
  this = (StrategyManager *)StrategyManager::getInstance();
  StrategyManager::isDebugEnabled(this);
  return uVar2;
}


