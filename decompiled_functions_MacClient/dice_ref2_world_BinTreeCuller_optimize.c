/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::optimize
 * Entry: 0019ebe8
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::optimize() */

void __thiscall dice::ref2::world::BinTreeCuller::optimize(BinTreeCuller *this)

{
  if (*(Node **)(this + 8) != (Node *)0x0) {
    calcWeightsAndMaxDepths(this,*(Node **)(this + 8));
    balanceTree(this,*(Node **)(this + 8),1);
  }
  return;
}


