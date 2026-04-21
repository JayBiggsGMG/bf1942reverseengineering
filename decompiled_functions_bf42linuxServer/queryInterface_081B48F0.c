// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081B48F0


/* dice::ref2::world::Camera::queryInterface(unsigned int) const */

Camera * __thiscall dice::ref2::world::Camera::queryInterface(Camera *this,uint param_1)

{
  Camera *pCVar1;
  
  pCVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     ((param_1 != IID_IPlayerObject && (pCVar1 = this + 0x144, param_1 != IID_ICameraObject)))) {
    pCVar1 = (Camera *)((uint)(this + 0x6c) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pCVar1;
}

