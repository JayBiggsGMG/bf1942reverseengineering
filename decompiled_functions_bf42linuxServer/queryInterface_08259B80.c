// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08259B80


/* dice::ref2::world::PhysicsModule::queryInterface(unsigned int) const */

PhysicsModule * __thiscall
dice::ref2::world::PhysicsModule::queryInterface(PhysicsModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (PhysicsModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

