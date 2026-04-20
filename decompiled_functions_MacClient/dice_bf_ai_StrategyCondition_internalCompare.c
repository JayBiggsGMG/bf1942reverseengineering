/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyCondition::internalCompare
 * Entry: 0062a300
 * Naming: semantic
 */


/* dice::bf::ai::StrategyCondition::internalCompare(float, float) const */

double __thiscall
dice::bf::ai::StrategyCondition::internalCompare
          (StrategyCondition *this,float param_1,float param_2)

{
  int iVar1;
  float fVar2;
  double dVar3;
  
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 == 1) {
    dVar3 = (double)internalCompareFuzzy(this,param_1,param_2);
  }
  else {
    if (iVar1 < 1) {
      if (-1 < iVar1) {
        dVar3 = (double)internalCompareCrisp(this,param_1,param_2);
        return dVar3;
      }
    }
    else if (iVar1 < 3) {
      dVar3 = (double)internalCompareFuzzy(this,param_1,param_2);
      fVar2 = 0.0;
      if (dVar3 <= 0.0) {
        if (dVar3 < 0.0) {
          fVar2 = -1.0;
        }
      }
      else {
        fVar2 = 1.0;
      }
      return (double)(fVar2 * (float)(dVar3 * dVar3));
    }
    dVar3 = 0.0;
  }
  return dVar3;
}


