// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081B5A30


/* dice::ref2::world::EntryPoint::queryInterface(unsigned int) const */

EntryPoint * __thiscall dice::ref2::world::EntryPoint::queryInterface(EntryPoint *this,uint param_1)

{
  EntryPoint *pEVar1;
  
  pEVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     ((param_1 != IID_IPlayerObject && (pEVar1 = this + 0x104, param_1 != IID_IEntryPointObject))))
  {
    pEVar1 = (EntryPoint *)((uint)(this + 0x6c) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pEVar1;
}

