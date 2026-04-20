/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SelectionModifier::create
 * Entry: 001e1bf4
 * Naming: semantic
 */


/* dice::ref2::tool::SelectionModifier::create() */

void __thiscall dice::ref2::tool::SelectionModifier::create(SelectionModifier *this)

{
  createSelectionBoxVB(this);
  (**(code **)(*(int *)this + 8))(this);
  return;
}


