// Original: addRef
// Cleaned: addRef
// Address: 0x085D9640


/* dice::bf::ai::AIObject::addRef() */

void __thiscall dice::bf::ai::AIObject::addRef(AIObject *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

