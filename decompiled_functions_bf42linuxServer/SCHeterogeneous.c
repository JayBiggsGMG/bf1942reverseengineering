// Original: SCHeterogeneous
// Cleaned: SCHeterogeneous
// Address: 0x08640330


/* dice::bf::ai::SCHeterogeneous::SCHeterogeneous(std::string const&,
   dice::bf::ai::StrategyCondition::CompareType, dice::bf::ai::StrategyCondition::Compare,
   dice::bf::ai::StrategyCondition::ConditionSide, dice::bf::ai::StrategyCondition::Conditional,
   dice::bf::ai::StrategyCondition::Conditional, float) */

void __thiscall
dice::bf::ai::SCHeterogeneous::SCHeterogeneous
          (SCHeterogeneous *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  StrategyCondition::StrategyCondition
            ((StrategyCondition *)this,param_1,param_8,param_4,param_5,param_3,param_6);
  *(undefined ***)this = &PTR__SCHeterogeneous_087108f0;
  *(undefined4 *)(this + 0x24) = param_7;
  return;
}

