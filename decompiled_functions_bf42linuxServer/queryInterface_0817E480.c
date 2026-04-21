// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0817E480


/* dice::ref2::world::BFMaterialSystemModule::queryInterface(unsigned int) const */

BFMaterialSystemModule * __thiscall
dice::ref2::world::BFMaterialSystemModule::queryInterface(BFMaterialSystemModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (BFMaterialSystemModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

