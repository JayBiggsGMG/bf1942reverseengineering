// Original: addRef
// Cleaned: addRef
// Address: 0x08198EB0


/* dice::ref2::world::Object::addRef() */

void __thiscall dice::ref2::world::Object::addRef(Object *this)

{
  *(int *)(this + 0xd4) = *(int *)(this + 0xd4) + 1;
  return;
}

