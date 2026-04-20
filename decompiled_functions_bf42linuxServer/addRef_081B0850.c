// Original: addRef
// Cleaned: addRef
// Address: 0x081B0850


/* dice::ref2::world::BundleTemplate::addRef() */

void __thiscall dice::ref2::world::BundleTemplate::addRef(BundleTemplate *this)

{
  *(int *)(this + 0x13c) = *(int *)(this + 0x13c) + 1;
  return;
}

