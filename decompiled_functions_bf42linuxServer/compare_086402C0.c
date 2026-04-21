// Original: compare
// Cleaned: compare
// Address: 0x086402C0


/* dice::bf::ai::SCConstant::compare(float*, float*, int) const */

longdouble dice::bf::ai::SCConstant::compare(float *param_1,float *param_2,int param_3)

{
  StrategyManager *this;
  float fVar1;
  longdouble lVar2;
  
  if (param_1[5] == 0.0) {
    fVar1 = param_1[6];
  }
  else {
    fVar1 = param_1[6];
    param_2 = (float *)param_3;
  }
  lVar2 = (longdouble)
          StrategyCondition::internalCompare
                    ((StrategyCondition *)param_1,param_2[(int)fVar1],param_1[9]);
  this = (StrategyManager *)StrategyManager::getInstance();
  StrategyManager::isDebugEnabled(this);
  return (longdouble)(float)lVar2;
}

