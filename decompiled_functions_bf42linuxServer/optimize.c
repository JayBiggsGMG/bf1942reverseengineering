// Original: optimize
// Cleaned: optimize
// Address: 0x081962F0


/* dice::ref2::world::BinTreeCuller::optimize() */

void __thiscall dice::ref2::world::BinTreeCuller::optimize(BinTreeCuller *this)

{
  if (*(Node **)(this + 8) != (Node *)0x0) {
    calcWeightsAndMaxDepths(this,*(Node **)(this + 8));
    balanceTree(this,*(Node **)(this + 8),1);
  }
  return;
}

