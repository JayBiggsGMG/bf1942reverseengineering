// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083CA4E0


/* dice::ref2::geom::CollisionModule::queryInterface(unsigned int) const */

CollisionModule * __thiscall
dice::ref2::geom::CollisionModule::queryInterface(CollisionModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (CollisionModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

