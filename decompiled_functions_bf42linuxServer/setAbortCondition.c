// Original: setAbortCondition
// Cleaned: setAbortCondition
// Address: 0x08640CA0


/* dice::bf::ai::Strategy::setAbortCondition(dice::bf::ai::StrategyPrerequisite*) */

void __thiscall
dice::bf::ai::Strategy::setAbortCondition(Strategy *this,StrategyPrerequisite *param_1)

{
  *(StrategyPrerequisite **)(this + 0x28) = param_1;
  return;
}

