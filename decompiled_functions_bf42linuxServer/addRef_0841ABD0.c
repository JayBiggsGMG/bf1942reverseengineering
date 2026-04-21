// Original: addRef
// Cleaned: addRef
// Address: 0x0841ABD0


/* dice::ref2::io::NullInputDeviceManager::addRef() */

void __thiscall dice::ref2::io::NullInputDeviceManager::addRef(NullInputDeviceManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

