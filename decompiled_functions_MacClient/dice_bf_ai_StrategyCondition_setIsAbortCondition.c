/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyCondition::setIsAbortCondition
 * Entry: 0062a75c
 * Naming: semantic
 */


/* dice::bf::ai::StrategyCondition::setIsAbortCondition(__bool8) */

StrategyCondition __thiscall
dice::bf::ai::StrategyCondition::setIsAbortCondition
          (StrategyCondition *this,StrategyCondition param_2)

{
  this[4] = param_2;
  return param_2;
}


