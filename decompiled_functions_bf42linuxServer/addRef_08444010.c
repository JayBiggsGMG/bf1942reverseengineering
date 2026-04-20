// Original: addRef
// Cleaned: addRef
// Address: 0x08444010


/* dice::ref2::io::ResourceModule::addRef() */

void __thiscall dice::ref2::io::ResourceModule::addRef(ResourceModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

