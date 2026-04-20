/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::startingJoin
 * Entry: 0053e5ac
 * Naming: semantic
 */


/* dice::bf::BfMenu::startingJoin() */

ulonglong __thiscall dice::bf::BfMenu::startingJoin(BfMenu *this)

{
  return (ulonglong)(LZCOUNT(2 - *(int *)(this + 0x4c8)) << 0x20) >> 0x25;
}


