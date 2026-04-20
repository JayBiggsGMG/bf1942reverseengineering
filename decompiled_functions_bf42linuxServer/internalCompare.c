// Original: internalCompare
// Cleaned: internalCompare
// Address: 0x086415D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::StrategyCondition::internalCompare(float, float) const */

longdouble __thiscall
dice::bf::ai::StrategyCondition::internalCompare
          (StrategyCondition *this,float param_1,float param_2)

{
  int iVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 == 1) {
    lVar3 = (longdouble)internalCompareFuzzy(this,param_1,param_2);
  }
  else {
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        lVar3 = (longdouble)internalCompareCrisp(this,param_1,param_2);
        return lVar3;
      }
    }
    else if (iVar1 == 2) {
      lVar2 = (longdouble)internalCompareFuzzy(this,param_1,param_2);
      lVar3 = (longdouble)0;
      if (lVar2 <= lVar3) {
        if (lVar2 < lVar3) {
          lVar3 = (longdouble)_DAT_086648ec;
        }
      }
      else {
        lVar3 = (longdouble)1;
      }
      return lVar2 * lVar2 * lVar3;
    }
    lVar3 = (longdouble)0;
  }
  return lVar3;
}

