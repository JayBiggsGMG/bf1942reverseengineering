// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0839BF80


/* dice::ref2::geom::BaseModule::queryInterface(unsigned int) const */

BaseModule * __thiscall dice::ref2::geom::BaseModule::queryInterface(BaseModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (BaseModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

