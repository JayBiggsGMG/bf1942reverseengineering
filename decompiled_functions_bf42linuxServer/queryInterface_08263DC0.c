// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08263DC0


/* dice::ref2::world::ResponsePhysics::queryInterface(unsigned int) const */

ResponsePhysics * __thiscall
dice::ref2::world::ResponsePhysics::queryInterface(ResponsePhysics *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ResponsePhysics *)((param_1 != IID_IResponsePhysics) - 1 & (uint)this);
  }
  return this;
}

