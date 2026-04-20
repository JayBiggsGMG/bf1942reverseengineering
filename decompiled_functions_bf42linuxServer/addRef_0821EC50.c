// Original: addRef
// Cleaned: addRef
// Address: 0x0821EC50


/* dice::ref2::world::LodObject::addRef() */

void __thiscall dice::ref2::world::LodObject::addRef(LodObject *this)

{
  *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
  return;
}

