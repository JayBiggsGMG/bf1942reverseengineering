/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SCHomogeneous::~SCHomogeneous
 * Entry: 00629884
 * Naming: semantic
 */


/* dice::bf::ai::SCHomogeneous::~SCHomogeneous() */

void __thiscall dice::bf::ai::SCHomogeneous::~SCHomogeneous(SCHomogeneous *this)

{
  *(undefined ***)this = &PTR__StrategyCondition_00972348;
  std::string::~string((string *)(this + 0x20));
  operator_delete(this);
  return;
}


