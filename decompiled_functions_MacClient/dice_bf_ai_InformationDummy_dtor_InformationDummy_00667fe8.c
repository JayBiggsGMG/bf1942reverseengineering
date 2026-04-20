/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationDummy::~InformationDummy
 * Entry: 00667fe8
 * Naming: semantic
 */


/* dice::bf::ai::InformationDummy::~InformationDummy() */

void __thiscall dice::bf::ai::InformationDummy::~InformationDummy(InformationDummy *this)

{
  *(undefined ***)this = &PTR__InformationDummy_00943030;
  std::string::~string((string *)(this + 0x90));
  Information::~Information((Information *)this);
  operator_delete(this);
  return;
}


