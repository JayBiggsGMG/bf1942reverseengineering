/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::queryInterface
 * Entry: 0082ce24
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::queryInterface(unsigned int) const */

QuadTreeCuller * __thiscall
dice::ref2::world::QuadTreeCuller::queryInterface(QuadTreeCuller *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c355)) {
    this = (QuadTreeCuller *)0x0;
  }
  return this;
}


