// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081AD340


/* dice::ref2::world::QuadTreeCuller::queryInterface(unsigned int) const */

QuadTreeCuller * __thiscall
dice::ref2::world::QuadTreeCuller::queryInterface(QuadTreeCuller *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (QuadTreeCuller *)((param_1 != IID_ICuller) - 1 & (uint)this);
  }
  return this;
}

