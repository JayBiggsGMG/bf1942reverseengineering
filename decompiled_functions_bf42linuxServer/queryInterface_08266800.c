// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08266800


/* dice::ref2::world::PlayerModule::queryInterface(unsigned int) const */

PlayerModule * __thiscall
dice::ref2::world::PlayerModule::queryInterface(PlayerModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (PlayerModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

