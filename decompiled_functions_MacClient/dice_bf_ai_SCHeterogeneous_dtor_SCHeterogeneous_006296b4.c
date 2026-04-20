/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SCHeterogeneous::~SCHeterogeneous
 * Entry: 006296b4
 * Naming: semantic
 */


/* dice::bf::ai::SCHeterogeneous::~SCHeterogeneous() */

void __thiscall dice::bf::ai::SCHeterogeneous::~SCHeterogeneous(SCHeterogeneous *this)

{
  *(undefined ***)this = &PTR__StrategyCondition_00972348;
  std::string::~string((string *)(this + 0x20));
  operator_delete(this);
  return;
}


