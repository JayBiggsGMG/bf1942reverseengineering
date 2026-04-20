/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyCondition::setConditionStrength
 * Entry: 0062a2ec
 * Naming: semantic
 */


/* dice::bf::ai::StrategyCondition::setConditionStrength(dice::bf::ai::StrategyCondition::ConditionStrength)
    */

undefined8 __thiscall
dice::bf::ai::StrategyCondition::setConditionStrength(StrategyCondition *this,undefined8 param_2)

{
  *(int *)(this + 0x1c) = (int)param_2;
  return param_2;
}


