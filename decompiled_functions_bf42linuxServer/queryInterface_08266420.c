// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08266420


/* dice::ref2::world::StaticResponsePhysics::queryInterface(unsigned int) const */

StaticResponsePhysics * __thiscall
dice::ref2::world::StaticResponsePhysics::queryInterface(StaticResponsePhysics *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (StaticResponsePhysics *)((param_1 != IID_IResponsePhysics) - 1 & (uint)this);
  }
  return this;
}

