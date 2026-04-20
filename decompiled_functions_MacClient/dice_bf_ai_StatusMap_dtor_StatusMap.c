/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StatusMap::~StatusMap
 * Entry: 006152ec
 * Naming: semantic
 */


/* dice::bf::ai::StatusMap::~StatusMap() */

void __thiscall dice::bf::ai::StatusMap::~StatusMap(StatusMap *this)

{
  operator_delete__(*(void **)(this + 8));
  return;
}


