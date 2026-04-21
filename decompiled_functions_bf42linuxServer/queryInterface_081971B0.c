// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081971B0


/* dice::ref2::world::BinTreeCuller::queryInterface(unsigned int) const */

BinTreeCuller * __thiscall
dice::ref2::world::BinTreeCuller::queryInterface(BinTreeCuller *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (BinTreeCuller *)((param_1 != IID_ICuller) - 1 & (uint)this);
  }
  return this;
}

