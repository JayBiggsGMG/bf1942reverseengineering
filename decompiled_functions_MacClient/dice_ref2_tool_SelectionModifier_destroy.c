/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SelectionModifier::destroy
 * Entry: 001e1c40
 * Naming: semantic
 */


/* dice::ref2::tool::SelectionModifier::destroy() */

void __thiscall dice::ref2::tool::SelectionModifier::destroy(SelectionModifier *this)

{
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return;
}


