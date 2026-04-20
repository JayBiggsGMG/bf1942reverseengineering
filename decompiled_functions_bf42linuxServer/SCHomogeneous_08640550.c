// Original: SCHomogeneous
// Cleaned: SCHomogeneous
// Address: 0x08640550


/* dice::bf::ai::SCHomogeneous::SCHomogeneous(std::string const&,
   dice::bf::ai::StrategyCondition::CompareType, dice::bf::ai::StrategyCondition::Compare,
   dice::bf::ai::StrategyCondition::Conditional, float) */

void __thiscall
dice::bf::ai::SCHomogeneous::SCHomogeneous
          (SCHomogeneous *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  StrategyCondition::StrategyCondition
            ((StrategyCondition *)this,param_1,param_6,param_4,2,param_3,param_5);
  *(undefined ***)this = &PTR__SCHomogeneous_08710918;
  return;
}

