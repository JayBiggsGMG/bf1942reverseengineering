// Original: addRef
// Cleaned: addRef
// Address: 0x084A6270


/* dice::bf::ai::DummyObject::addRef() */

void __thiscall dice::bf::ai::DummyObject::addRef(DummyObject *this)

{
  *(int *)(this + 0x104) = *(int *)(this + 0x104) + 1;
  return;
}

