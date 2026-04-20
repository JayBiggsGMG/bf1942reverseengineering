// Original: addRef
// Cleaned: addRef
// Address: 0x081B4850


/* dice::ref2::world::Camera::addRef() */

void __thiscall dice::ref2::world::Camera::addRef(Camera *this)

{
  *(int *)(this + 0x148) = *(int *)(this + 0x148) + 1;
  return;
}

