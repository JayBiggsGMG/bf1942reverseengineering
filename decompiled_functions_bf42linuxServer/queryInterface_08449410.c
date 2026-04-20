// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08449410


/* dice::ref2::MathModule::queryInterface(unsigned int) const */

MathModule * __thiscall dice::ref2::MathModule::queryInterface(MathModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (MathModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

