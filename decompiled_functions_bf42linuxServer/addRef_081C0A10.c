// Original: addRef
// Cleaned: addRef
// Address: 0x081C0A10


/* dice::ref2::world::FreeCameraTemplate::addRef() */

void __thiscall dice::ref2::world::FreeCameraTemplate::addRef(FreeCameraTemplate *this)

{
  *(int *)(this + 0x150) = *(int *)(this + 0x150) + 1;
  return;
}

