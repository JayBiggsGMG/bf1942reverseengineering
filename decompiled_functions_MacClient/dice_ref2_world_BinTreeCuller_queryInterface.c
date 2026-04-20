/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::queryInterface
 * Entry: 0082c948
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::queryInterface(unsigned int) const */

BinTreeCuller * __thiscall
dice::ref2::world::BinTreeCuller::queryInterface(BinTreeCuller *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c355)) {
    this = (BinTreeCuller *)0x0;
  }
  return this;
}


