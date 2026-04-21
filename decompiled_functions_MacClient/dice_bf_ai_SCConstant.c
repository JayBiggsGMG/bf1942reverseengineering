/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SCConstant::SCConstant
 * Entry: 00629468
 * Naming: semantic
 */


/* dice::bf::ai::SCConstant::SCConstant(std::string const&,
   dice::bf::ai::StrategyCondition::CompareType,
   dice::bf::ai::StrategyCondition::CompareType::Compare,
   dice::bf::ai::StrategyCondition::CompareType::ConditionSide,
   dice::bf::ai::StrategyCondition::CompareType::Conditional, float, float) */

void __thiscall
dice::bf::ai::SCConstant::SCConstant(double param_1,StrategyCondition *param_2,SCConstant *this)

{
  StrategyCondition::StrategyCondition(_param_2);
  *(undefined ***)this = &PTR__SCConstant_00942318;
  *(float *)(this + 0x2c) = (float)param_1;
  return;
}


