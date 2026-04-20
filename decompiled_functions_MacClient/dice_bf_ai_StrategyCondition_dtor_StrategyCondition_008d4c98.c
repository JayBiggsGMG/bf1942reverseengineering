/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyCondition::~StrategyCondition
 * Entry: 008d4c98
 * Naming: semantic
 */


/* dice::bf::ai::StrategyCondition::~StrategyCondition() */

void __thiscall dice::bf::ai::StrategyCondition::~StrategyCondition(StrategyCondition *this)

{
  *(undefined ***)this = &PTR__StrategyCondition_00972348;
  std::string::~string((string *)(this + 0x20));
  operator_delete(this);
  return;
}


