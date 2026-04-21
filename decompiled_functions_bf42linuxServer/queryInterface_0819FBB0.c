// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0819FBB0


/* dice::ref2::world::ObjectDrawer::queryInterface(unsigned int) const */

ObjectDrawer * __thiscall
dice::ref2::world::ObjectDrawer::queryInterface(ObjectDrawer *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ObjectDrawer *)((param_1 != IID_IObjectDrawer) - 1 & (uint)this);
  }
  return this;
}

