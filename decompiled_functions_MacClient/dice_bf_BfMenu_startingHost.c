/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::startingHost
 * Entry: 0053e5c0
 * Naming: semantic
 */


/* dice::bf::BfMenu::startingHost() */

ulonglong __thiscall dice::bf::BfMenu::startingHost(BfMenu *this)

{
  return (ulonglong)(LZCOUNT(3 - *(int *)(this + 0x4c8)) << 0x20) >> 0x25;
}


