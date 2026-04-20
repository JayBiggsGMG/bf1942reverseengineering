// Original: compare
// Cleaned: compare
// Address: 0x08640480


/* dice::bf::ai::SCHeterogeneous::compare(float*, float*, int) const */

longdouble dice::bf::ai::SCHeterogeneous::compare(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  StrategyManager *this;
  float *pfVar2;
  bool bVar3;
  longdouble lVar4;
  
  fVar1 = param_1[5];
  pfVar2 = (float *)param_3;
  if (fVar1 != 1.4013e-45) {
    if ((int)fVar1 < 2) {
      bVar3 = fVar1 == 0.0;
      param_3 = (int)param_2;
    }
    else {
      bVar3 = fVar1 == 2.8026e-45;
    }
    pfVar2 = param_2;
    if (!bVar3) {
      return (longdouble)0;
    }
  }
  lVar4 = (longdouble)
          StrategyCondition::internalCompare
                    ((StrategyCondition *)param_1,pfVar2[(int)param_1[6]],
                     *(float *)(param_3 + param_1[9] * 4));
  this = (StrategyManager *)StrategyManager::getInstance();
  StrategyManager::isDebugEnabled(this);
  return (longdouble)(float)lVar4;
}

