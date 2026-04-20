/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIUnit::~IPIUnit
 * Entry: 0066b37c
 * Naming: semantic
 */


/* dice::bf::ai::IPIUnit::~IPIUnit() */

void __thiscall dice::bf::ai::IPIUnit::~IPIUnit(IPIUnit *this)

{
  *(undefined ***)this = &PTR__IPIUnit_009432e8;
  operator_delete__(*(void **)(this + 8));
  operator_delete__(*(void **)(this + 0xc));
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  return;
}


