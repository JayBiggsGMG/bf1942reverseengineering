/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ISector::~ISector
 * Entry: 0080a004
 * Naming: semantic
 */


/* dice::ref2::world::ISector::~ISector() */

void __thiscall dice::ref2::world::ISector::~ISector(ISector *this)

{
  *(undefined **)this = &DAT_00967520;
  operator_delete(this);
  return;
}


