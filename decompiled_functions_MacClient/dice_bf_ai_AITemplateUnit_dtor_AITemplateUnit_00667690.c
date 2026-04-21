/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateUnit::~AITemplateUnit
 * Entry: 00667690
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateUnit::~AITemplateUnit() */

void __thiscall dice::bf::ai::AITemplateUnit::~AITemplateUnit(AITemplateUnit *this)

{
  *(undefined ***)this = &PTR__AITemplateUnit_00942fd4;
  operator_delete__(*(void **)(this + 8));
  operator_delete__(*(void **)(this + 0xc));
  *(undefined ***)this = &PTR__AITemplatePlugIn_00972444;
  operator_delete(this);
  return;
}


