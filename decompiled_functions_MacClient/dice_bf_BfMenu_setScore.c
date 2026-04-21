/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setScore
 * Entry: 008c45c0
 * Naming: semantic
 */


/* dice::bf::BfMenu::setScore(int) */

void __thiscall dice::bf::BfMenu::setScore(BfMenu *this,int param_1)

{
  *(int *)(this + 0x60) = param_1;
  return;
}


