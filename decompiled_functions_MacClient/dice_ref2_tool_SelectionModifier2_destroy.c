/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SelectionModifier2::destroy
 * Entry: 001eda70
 * Naming: semantic
 */


/* dice::ref2::tool::SelectionModifier2::destroy() */

void __thiscall dice::ref2::tool::SelectionModifier2::destroy(SelectionModifier2 *this)

{
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return;
}


