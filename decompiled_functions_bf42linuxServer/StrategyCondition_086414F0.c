// Original: StrategyCondition
// Cleaned: StrategyCondition
// Address: 0x086414F0


/* dice::bf::ai::StrategyCondition::StrategyCondition(std::string const&, float,
   dice::bf::ai::StrategyCondition::Compare, dice::bf::ai::StrategyCondition::ConditionSide,
   dice::bf::ai::StrategyCondition::CompareType, dice::bf::ai::StrategyCondition::Conditional) */

void __thiscall
dice::bf::ai::StrategyCondition::StrategyCondition
          (StrategyCondition *param_1,string *param_2_00,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  param_1[4] = (StrategyCondition)0x0;
  *(undefined ***)param_1 = &PTR__StrategyCondition_08710898;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_6;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_7;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  std::string::string((string *)(param_1 + 0x20),param_2_00);
  return;
}

