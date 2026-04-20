/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPPattern::~BBPPattern
 * Entry: 006ab95c
 * Naming: semantic
 */


/* dice::bf::ai::BBPPattern::~BBPPattern() */

void __thiscall dice::bf::ai::BBPPattern::~BBPPattern(BBPPattern *this)

{
  *(undefined **)this = &DAT_00943b90;
  operator_delete__(*(void **)(this + 4));
  return;
}


