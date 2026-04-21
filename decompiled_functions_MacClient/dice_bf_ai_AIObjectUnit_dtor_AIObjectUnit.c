/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectUnit::~AIObjectUnit
 * Entry: 00662250
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectUnit::~AIObjectUnit() */

void __thiscall dice::bf::ai::AIObjectUnit::~AIObjectUnit(AIObjectUnit *this)

{
  *(undefined ***)this = &PTR__AIObjectUnit_00942ee8;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  *(undefined ***)this = &PTR__AIObjectPlugIn_009723dc;
  return;
}


