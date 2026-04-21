// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08451590


/* dice::ref2::tool::ObjectModule::queryInterface(unsigned int) const */

ObjectModule * __thiscall
dice::ref2::tool::ObjectModule::queryInterface(ObjectModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ObjectModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

