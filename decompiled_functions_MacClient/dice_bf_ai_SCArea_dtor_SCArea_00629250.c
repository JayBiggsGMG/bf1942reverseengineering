/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SCArea::~SCArea
 * Entry: 00629250
 * Naming: semantic
 */


/* dice::bf::ai::SCArea::~SCArea() */

void __thiscall dice::bf::ai::SCArea::~SCArea(SCArea *this)

{
  *(undefined ***)this = &PTR__SCArea_00942300;
  std::string::~string((string *)(this + 0x30));
  *(undefined ***)this = &PTR__StrategyCondition_00972348;
  std::string::~string((string *)(this + 0x20));
  operator_delete(this);
  return;
}


