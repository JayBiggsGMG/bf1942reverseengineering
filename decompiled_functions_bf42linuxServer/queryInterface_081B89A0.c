// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081B89A0


/* dice::ref2::world::FreeCamera::queryInterface(unsigned int) const */

FreeCamera * __thiscall dice::ref2::world::FreeCamera::queryInterface(FreeCamera *this,uint param_1)

{
  FreeCamera *pFVar1;
  
  pFVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     (((param_1 != IID_IPlayerObject && (pFVar1 = this + 0x104, param_1 != IID_ICameraObject)) &&
      ((pFVar1 = this + 0x108, param_1 != IID_IEntryPointObject &&
       (pFVar1 = this + 0x10c, param_1 != IID_IPlayerControlObject)))))) {
    pFVar1 = (FreeCamera *)((uint)(this + 0x6c) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pFVar1;
}

