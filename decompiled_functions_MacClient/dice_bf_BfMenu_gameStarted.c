/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::gameStarted
 * Entry: 0053e5d4
 * Naming: semantic
 */


/* dice::bf::BfMenu::gameStarted() */

ulonglong __thiscall dice::bf::BfMenu::gameStarted(BfMenu *this)

{
  return ((-(ulonglong)*(uint *)(this + 0x4c8) - 1 | (ulonglong)*(uint *)(this + 0x4c8) + 1) << 0x20
         ) >> 0x3f;
}


