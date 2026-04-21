/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SelectionModifier2::create
 * Entry: 001eda24
 * Naming: semantic
 */


/* dice::ref2::tool::SelectionModifier2::create() */

void __thiscall dice::ref2::tool::SelectionModifier2::create(SelectionModifier2 *this)

{
  createSelectionBoxVB(this);
  (**(code **)(*(int *)this + 8))(this);
  return;
}


