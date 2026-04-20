// Original: addRef
// Cleaned: addRef
// Address: 0x081B57C0


/* dice::ref2::world::SimpleObjectTemplate::addRef() */

void __thiscall dice::ref2::world::SimpleObjectTemplate::addRef(SimpleObjectTemplate *this)

{
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
  return;
}

