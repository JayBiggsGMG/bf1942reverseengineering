/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::removeAll
 * Entry: 00356c80
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::removeAll() */

void __thiscall dice::ref2::fx::Sky::removeAll(Sky *this)

{
  while (0 < *(int *)(this + 0x14)) {
    removeCloud(this);
  }
  return;
}


