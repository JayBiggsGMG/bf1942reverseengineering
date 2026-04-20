/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::clear
 * Entry: 0019d84c
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::clear() */

void __thiscall dice::ref2::world::BinTreeCuller::clear(BinTreeCuller *this)

{
  if (*(Node **)(this + 8) != (Node *)0x0) {
    clear(this,*(Node **)(this + 8));
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}


