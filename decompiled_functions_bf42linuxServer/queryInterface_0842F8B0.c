// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0842F8B0


/* dice::ref2::io::FileModule::queryInterface(unsigned int) const */

FileModule * __thiscall dice::ref2::io::FileModule::queryInterface(FileModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (FileModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

