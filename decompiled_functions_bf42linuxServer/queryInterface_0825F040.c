// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0825F040


/* dice::ref2::world::PointResponsePhysics::queryInterface(unsigned int) const */

PointResponsePhysics * __thiscall
dice::ref2::world::PointResponsePhysics::queryInterface(PointResponsePhysics *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PointResponsePhysics *)((param_1 != IID_IResponsePhysics) - 1 & (uint)this);
  }
  return this;
}

