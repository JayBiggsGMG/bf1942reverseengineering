// Original: addRef
// Cleaned: addRef
// Address: 0x081B88C0


/* dice::ref2::world::FreeCamera::addRef() */

void __thiscall dice::ref2::world::FreeCamera::addRef(FreeCamera *this)

{
  *(int *)(this + 0x110) = *(int *)(this + 0x110) + 1;
  return;
}

