/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyCondition::StrategyCondition
 * Entry: 0062a26c
 * Naming: semantic
 */


/* dice::bf::ai::StrategyCondition::StrategyCondition(std::string const&, float,
   dice::bf::ai::StrategyCondition::Compare, dice::bf::ai::StrategyCondition::ConditionSide,
   dice::bf::ai::StrategyCondition::CompareType, dice::bf::ai::StrategyCondition::Conditional) */

void __thiscall
dice::bf::ai::StrategyCondition::StrategyCondition
          (double param_1_00,StrategyCondition *this,string *param_1,undefined8 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *(undefined ***)this = &PTR__StrategyCondition_00972348;
  this[4] = (StrategyCondition)0x0;
  *(float *)(this + 8) = (float)param_1_00;
  *(undefined4 *)(this + 0xc) = param_5;
  *(undefined4 *)(this + 0x10) = param_7;
  *(undefined4 *)(this + 0x14) = param_6;
  *(undefined4 *)(this + 0x18) = param_8;
  *(undefined4 *)(this + 0x1c) = 0;
  std::string::string((string *)(this + 0x20),param_1);
  return;
}


