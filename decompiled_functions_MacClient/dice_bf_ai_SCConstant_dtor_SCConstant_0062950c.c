/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SCConstant::~SCConstant
 * Entry: 0062950c
 * Naming: semantic
 */


/* dice::bf::ai::SCConstant::~SCConstant() */

void __thiscall dice::bf::ai::SCConstant::~SCConstant(SCConstant *this)

{
  *(undefined ***)this = &PTR__StrategyCondition_00972348;
  std::string::~string((string *)(this + 0x20));
  operator_delete(this);
  return;
}


