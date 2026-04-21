// Original: clear
// Cleaned: clear
// Address: 0x08195680


/* dice::ref2::world::BinTreeCuller::clear() */

void __thiscall dice::ref2::world::BinTreeCuller::clear(BinTreeCuller *this)

{
  if (*(Node **)(this + 8) != (Node *)0x0) {
    clear(*(Node **)(this + 8));
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}

